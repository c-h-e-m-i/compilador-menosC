%{
#include "header.h"
#include "libtds.h"
#include "libgci.h"

int mains = 0;
int si = 0;
%}

%union {
    char *ident;    // Identificadores
    int cent;       // Enteros
	CTE cte;		// Tipo + valor
	EXP exp;		// Tipo + desplazamiento
	GLOBAL global;	// Referencias a LANS en el nivel global
	BUCLE bucle;	// Referencias a LANS en un bucle for
}

%token MAS_ MENOS_ POR_ DIV_ PARA_ PARC_ AND_ OR_ NOT_ ASIG_ IGUAL_ NOIGUAL_
%token MAYOR_ MENOR_ MAYIG_ MENIG_ CORA_ CORC_ LLAVEA_ LLAVEC_ COMA_ PYC_
%token TRUE_ FALSE_ INT_ BOOL_ IF_ ELSE_ FOR_ RETURN_ PRINT_ READ_
%token<ident> ID_
%token<cent> CTE_

%type<cent> tipoSimp paramForm listParamForm bloque paramAct listParamAct opLogic opIgual opRel opAd opMul opUna
%type<cte> const
%type<exp> expreOP expre expreLogic expreIgual expreRel expreAd expreMul expreUna expreSufi

%%

programa		:
				{
					dvar = 0;
					niv = 0;
					mains = 0;
					cargaContexto(niv);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Reservamos espacio para las variables globales del programa:
					$<global>$.ref_desp = creaLans(si);						// Creamos una lista de argumentos no satisfechos y nos guardamos su referencia
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));  	// De manera simbólica, colocamos un -1 en 'res' por ahora
					
					// Emitimos el salto al comienzo de la función 'main':
					$<global>$.ref_main = creaLans(si);
					emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
				}
				
				listDecla
				{
					if (mains == 0) yyerror("El programa no tiene función 'main'");
					else if (mains > 1) yyerror("El programa tiene más de un 'main'.");
					else {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						// Completamos la reserva de espacio para las variables globales:
						completaLans($<global>1.ref_desp, crArgEnt(dvar));
						
						// Completamos el salto al comienzo de 'main':
						completaLans($<global>1.ref_main, crArgEtq(obtTdS("main").d));
					}
				}

				;

listDecla		: decla
				| listDecla decla
				;
			
decla			: declaVar
				| declaFunc
				;
			
declaVar		: tipoSimp ID_ PYC_
				{
					if (!insTdS($2, VARIABLE, $1, niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					else dvar += TALLA_TIPO_SIMPLE;
				}
				
				| tipoSimp ID_ ASIG_ const PYC_
				{
					// --- COMPROBACIÓN DE ERRORES:

					if ($1 != $4.t) yyerror("Error de tipos en la inicialización de la variable.");
					if (!insTdS($2, VARIABLE, $1, niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					
					// --- GENERACIÓN DE CÓDIGO:

					else {
						emite(EASIG, crArgEnt($4.v), crArgNul(), crArgPos(niv, dvar));
						dvar += TALLA_TIPO_SIMPLE;
					}
				}
				
				| tipoSimp ID_ CORA_ CTE_ CORC_ PYC_
				{
					int num_elem = $4;
					
					// Comprobamos que el entero sea mayor que 0:
					if (num_elem <= 0) {
						yyerror("Talla inapropiada del array.");
						num_elem = 0;
					}
					
					// Obtenemos la referencia del array y lo insertamos en la tabla de símbolos:
					int ref = insTdA($1, num_elem);
					if (!insTdS($2, VARIABLE, T_ARRAY, niv, dvar, ref)) yyerror("Identificador del array repetido.");
					else dvar += num_elem * TALLA_TIPO_SIMPLE;
				}
				
				;

const 			: CTE_ 		{ $$.t = T_ENTERO; $$.v = $1; 		}
				| TRUE_		{ $$.t = T_LOGICO; $$.v = TRUE; 	}
				| FALSE_	{ $$.t = T_LOGICO; $$.v = FALSE;	}
				;
			
tipoSimp		: INT_	{ $$ = T_ENTERO; }
				| BOOL_ { $$ = T_LOGICO; }
				;
			
declaFunc		: tipoSimp ID_
				{
					// Nos guardamos el desplazamiento en el nivel global (0) y lo ponemos a 0 para el local:
					$<cent>$ = dvar;
					dvar = 0;
					
					// Ponemos el nivel en local (1) y cargamos el contexto de la función:
					niv = 1;
					cargaContexto(niv);

					// Si la función se llama "main", aumentamos la variable 'mains' en 1:
					if (strcmp($2, "main") == 0) mains++;
				}
				
				  PARA_ paramForm PARC_
				{
					// Variable que registra si la inserción de la función ha dado error:
					$<cent>$ = FALSE;
					
					// Insertamos la función en la tabla de símbolos:
					if (obtTdS($2).t == T_ERROR) {
						insTdS($2, FUNCION, $1, niv, si, $5);
					} else {
						yyerror("Identificador de función repetido.");
						$<cent>$ = TRUE;
					}
				}
				
				  bloque
				{
					// Si la inserción de la función dio error, lanzamos otro error:
					if ($<cent>7 == TRUE) yyerror("Error en la declaración de la función");
					
					// Comprobamos que el tipo de retorno del bloque coincida con el de la función:
					else if ($1 != $8) yyerror("El tipo de retorno no coincide con el de la función.");
					
					// Mostramos la información de la función en la TdS (si el flag 'verTdS' está activo):
					if (verTdS) mostrarTdS();
					
					// Restauramos el desplazamiento global y volvemos a ese nivel:
					dvar = $<cent>3;
					descargaContexto(niv);
					niv = 0;
				}
				
				;

paramForm		: /* Cadena vacía */
				{
					$$ = insTdD(-1, T_VACIO);
				}

				|
				{
					// Nos guardamos el valor de 'dvar' previo a usarla para calcular el desplazamiento de los parámetros:
					$<cent>$ = dvar;
					
					// La actualizamos para que valga el desplazamiento del primer parámetro:
					dvar = -TALLA_SEGENLACES - TALLA_TIPO_SIMPLE;
				}
				
				  listParamForm
				{
					// Nos guardamos la referencia de la tabla de dominios en 'paramForm':
					$$ = $2;
					
					// Restauramos el valor que tenía 'dvar' antes de declarar la función:
					dvar = $<cent>1;
				}
				
				;

listParamForm	: tipoSimp ID_
				{ 
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					$$ = insTdD(-1, $1);
					
					// Insertamos además el parámetro en la tabla de símbolos:
					if (!insTdS($2, PARAMETRO, $1, niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
				}
				
				| tipoSimp ID_ COMA_
				{
					// Por cada parámetro nuevo que incluyamos, actualizamos el valor del desplazamiento:
					if (!insTdS($2, PARAMETRO, $1, niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
					else dvar -= TALLA_TIPO_SIMPLE;
				}
				
				  listParamForm
				{
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamForm':
					$$ = insTdD($5, $1);
				}
				
				;
				
bloque			:
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					// Guardamos, en la cima de la pila (enlaces de control), la posición dentro de la pila del FP actual:
					emite(PUSHFP, crArgNul(), crArgNul(), crArgNul());
					
					// Movemos el FP a la cima de la pila para que pase a apuntar al RA de la función llamada:
					emite(FPTOP, crArgNul(), crArgNul(), crArgNul());
					
					// Reservamos espacio para las variables locales, cuyo tamaño vendrá dado más adelante por 'dvar':
					$<cent>$ = creaLans(si);
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));
				}

				  LLAVEA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVEC_
				{
					$$ = $6.t;
				
					// --- GENERACIÓN DE CÓDIGO:

					// Una vez registradas las variables locales, rellenamos la LANS que teníamos pendiente con 'dvar':
					completaLans($<cent>1, crArgEnt(dvar));
					
					// Guardamos el valor de retorno en su hueco correspondiente en el RA de la función:
					INF inf = obtTdD(-1);
					int desp_ret = -TALLA_SEGENLACES - inf.tsp - TALLA_TIPO_SIMPLE;
					emite(EASIG, crArgPos(niv, $6.d), crArgNul(), crArgPos(niv, desp_ret));

					// Ya ejecutada la función, movemos la cima de la pila al FP
					// para borrar las variables locales y temporales:
					emite(TOPFP, crArgNul(), crArgNul(), crArgNul());
					
					// Desapilamos la cima de la pila (enlaces de control) y movemos el FP adonde apuntan:
					emite(FPPOP, crArgNul(), crArgNul(), crArgNul());
					
					// Si estamos en 'main', finalizamos el programa. Si no, retornamos:
					// > Si la declaración de la función dio error, no hay ningún nombre que consultar:
					if (inf.tipo != T_ERROR) {
						if (strcmp(inf.nom, "main") == 0) emite(FIN, crArgNul(), crArgNul(), crArgNul());
						else emite(RET, crArgNul(), crArgNul(), crArgNul());
					}
				}
				
				;
				
declaVarLocal	: /* Cadena vacía */
				| declaVarLocal declaVar
				;
				
listInst		: /* Cadena vacía */
				| listInst inst
				;
				
inst			: LLAVEA_ listInst LLAVEC_
				| instExpre
				| instEntSal
				| instSelec
				| instIter
				;
				
instExpre		: expre PYC_
				| PYC_
				;
				
instEntSal		: READ_ PARA_ ID_ PARC_ PYC_
				{	
					// --- COMPROBACIÓN DE ERRORES:
					
					SIMB sim = obtTdS($3);
					if (sim.t == T_ERROR) yyerror("Variable no declarada.");
					else if (sim.t != T_ENTERO) yyerror("El argumento del 'read' debe ser entero.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else {
						emite(EREAD, crArgNul(), crArgNul(), crArgPos(sim.n,sim.d));
					}
				}
				
				| PRINT_ PARA_ expre PARC_ PYC_
				{
					// --- COMPROBACIÓN DE ERRORES:
					
					if ($3.t != T_ENTERO && $3.t != T_ERROR) yyerror("La expresión del 'print' debe ser entera.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else if ($3.t != T_ERROR) {
						emite(EWRITE, crArgNul(), crArgNul(), crArgPos(niv, $3.d));
					}
				}
				
				;
				
instSelec		: IF_ PARA_ expre PARC_
				{
					// --- COMPROBACIÓN DE ERRORES:
					
					if ($3.t != T_LOGICO && $3.t != T_ERROR) yyerror("La condición del 'if' debe ser una expresión lógica.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else if ($3.t != T_ERROR) {
						$<cent>$ = creaLans(si);
						emite(EIGUAL, crArgPos(niv, $3.d), crArgEnt(FALSE), crArgEtq(-1));
					}
				}

				  inst
				{
				
					// --- GENERACIÓN DE CÓDIGO:
					
					if ($3.t == T_LOGICO) {
						$<cent>$ = creaLans(si);
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
						completaLans($<cent>5, crArgEtq(si));
					}
				}
				
				  ELSE_ inst
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					if ($3.t == T_LOGICO) completaLans($<cent>7, crArgEtq(si));
				}
				
				;
				
instIter		: FOR_ PARA_ expreOP PYC_
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					// Nos guardamos la etiqueta de la condición:
					$<cent>$ = si;
				}
				  
				  expre PYC_
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					if ($6.t == T_LOGICO) {
					
						// Si la condición se evalúa a TRUE, saltamos a 'inst':
						$<bucle>$.ref_true = creaLans(si);
						emite(EIGUAL, crArgPos(niv, $6.d), crArgEnt(TRUE), crArgEtq(-1));
						
						// Si no, saltamos al final:
						$<bucle>$.ref_false = creaLans(si);
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
						
						// Nos guardamos la etiqueta de la instrucción de incremento:
						$<bucle>$.etq_incr = si;
					}
				}
				  
				  expreOP PARC_
				{
					// --- COMPROBACIÓN DE ERRORES:
					
					if (($3.t == T_ARRAY) || ($9.t == T_ARRAY)) yyerror("Las 'expreOP' del 'for' deben ser de tipo simple.");
					if ($6.t != T_LOGICO && $6.t != T_ERROR) yyerror("La condición del 'for' debe ser una expresión lógica.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					if ($6.t == T_LOGICO && $3.t != T_ARRAY && $3.t != T_ERROR && $9.t != T_ARRAY && $9.t != T_ERROR) {
					
						// Después del incremento, saltamos a la condición:
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq($<cent>5));
						
						// Completamos la LANS que referencia al cuerpo del bucle:
						completaLans($<bucle>8.ref_true, crArgEtq(si));
					}
				}
				
				  inst
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					if ($6.t == T_LOGICO) {
					
						// Tras ejecutar el cuerpo del bucle, saltamos a la instrucción de incremento:
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq($<bucle>8.etq_incr));
						
						// Completamos la LANS que referencia al final del bucle:
						completaLans($<bucle>8.ref_false, crArgEtq(si));
					}
				}
				;
				
expreOP			: /* Cadena vacía */
				{
					$$.t = T_VACIO;
				}
				
				| expre
				{
					$$ = $1;
				}

				;
				
expre			: expreLogic
				{
					$$ = $1;
				}

				| ID_ ASIG_ expre
				{ 	
					// --- COMPROBACIÓN DE ERRORES:

					$$.t = $3.t;

					SIMB sim = obtTdS($1);
					if (sim.t == T_ERROR) {
						yyerror("Objeto no declarado.");
						$$.t = T_ERROR;
					}
					
					else if ($3.t != T_ERROR && ! (((sim.t == T_ENTERO) && ($3.t == T_ENTERO)) || ((sim.t == T_LOGICO) && ($3.t == T_LOGICO))) ) {
						yyerror("Error de tipos en la instrucción de asignación.");
						$$.t = T_ERROR;
					}
					
					else {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						$$.d = creaVarTemp();

						emite(EASIG, crArgPos(niv, $3.d), crArgNul(), crArgPos(sim.n, sim.d));
						emite(EASIG, crArgPos(niv, $3.d), crArgNul(), crArgPos(niv, $$.d));
					}
				}
				
				| ID_ CORA_ expre CORC_ ASIG_ expre
				{
					$$.t = $6.t;

					SIMB sim = obtTdS($1);
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
						$$.t = T_ERROR;
					}
					
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
						$$.t = T_ERROR;
						
					} else {
					
						DIM dim = obtTdA(sim.ref);
						if ($3.t != T_ENTERO && $3.t != T_ERROR) {
							yyerror("El índice del array no es un entero.");
							$$.t = T_ERROR;
						}

						if (dim.telem != $6.t && $6.t != T_ERROR) {
							yyerror("Error de tipos a la hora de asignar el elemento en el array.");
							$$.t = T_ERROR;
						}
						
						if ($$.t != T_ERROR) {

							// --- GENERACIÓN DE CÓDIGO:

							$$.d = creaVarTemp();

							emite(EVA, crArgPos(sim.n, sim.d), crArgPos(niv, $3.d), crArgPos(niv, $6.d));
							emite(EASIG, crArgPos(niv, $6.d), crArgNul(), crArgPos(niv, $$.d));
						}

					}
				}

				;
				
expreLogic		: expreIgual
				{
					$$ = $1;
				}

				| expreLogic opLogic expreIgual
				{
					// --- COMPROBACIÓN DE ERRORES:

					if ($1.t == T_ERROR || $3.t == T_ERROR){
						$$.t = T_ERROR;
					}
					else if ($1.t != T_LOGICO || $3.t != T_LOGICO) {
						yyerror("Error en 'expresión lógica'.");
						$$.t = T_ERROR;
					}
					else {
						$$.t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						
						// Hacemos un AND (multiplicación) o un OR (suma), según corresponda:
						emite($2, crArgPos(niv, $1.d), crArgPos(niv, $3.d), crArgPos(niv, $$.d));
						
						// Si hacemos un OR con dos valores a 'TRUE', el resultado será 2.
						// Para evitarlo, igualamos el lado izquierdo a 1 cuando se dé ese caso:
						emite(EMENEQ, crArgPos(niv, $$.d), crArgEnt(TRUE), crArgEtq(si + 2));
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, $$.d));
					}
				}
				
				;
				
expreIgual		: expreRel
				{
					$$ = $1;
				}
				
				| expreIgual opIgual expreRel
				{
					// --- COMPROBACIÓN DE ERRORES:

					if ($1.t == T_ERROR || $3.t == T_ERROR){
						$$.t = T_ERROR;
					} 
					else if ($1.t != $3.t){
						yyerror("Error en 'expresión de igualdad'.");
						$$.t = T_ERROR;
					}
					else {
						$$.t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						
						// Asumimos que la expresión se va a evaluar a cierta y guardamos 'TRUE' en $$ (por ahora):
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, $$.d));
						
						// Evaluamos la expresión, realizando el salto si cabe:
						emite($2, crArgPos(niv, $1.d), crArgPos(niv, $3.d), crArgEtq(si + 2));
						
						// Guardamos 'FALSE' en $$. Esta instrucción solo se ejecutará si no hemos hecho el salto antes:
						emite(EASIG, crArgEnt(FALSE), crArgNul(), crArgPos(niv, $$.d));
					}
				}

				;
				
expreRel		: expreAd
				{
					$$ = $1;
				}

				| expreRel opRel expreAd
				{	
					// --- COMPROBACIÓN DE ERRORES:

					if ($1.t == T_ERROR || $3.t == T_ERROR){
						$$.t = T_ERROR;
					}
					else if ($1.t != T_ENTERO || $3.t != T_ENTERO){
						yyerror("Error en 'expresión relacional'.");
						$$.t = T_ERROR;
					}
					else {
						$$.t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						
						// Asumimos que la expresión se va a evaluar a cierta y guardamos 'TRUE' en $$ (por ahora):
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, $$.d));
						
						// Evaluamos la expresión, realizando el salto si cabe:
						emite($2, crArgPos(niv, $1.d), crArgPos(niv, $3.d), crArgEtq(si + 2));
						
						// Guardamos 'FALSE' en $$. Esta instrucción solo se ejecutará si no hemos hecho el salto antes:
						emite(EASIG, crArgEnt(FALSE), crArgNul(), crArgPos(niv, $$.d));
					}
				}

				;
				
expreAd			: expreMul
				{
					$$ = $1;
				}

				| expreAd opAd expreMul
				{
					// --- COMPROBACIÓN DE ERRORES:

					if ($1.t == T_ERROR || $3.t == T_ERROR){
						$$.t = T_ERROR;
					}
					else if ($1.t != T_ENTERO || $3.t != T_ENTERO){
						yyerror("Error en 'expresión aditiva'.");
						$$.t = T_ERROR;
					}
					else {
						$$.t = T_ENTERO;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						emite($2, crArgPos(niv, $1.d), crArgPos(niv, $3.d), crArgPos(niv, $$.d));
					}
				}

				;
				
expreMul		: expreUna
				{
					$$ = $1;
				}

				| expreMul opMul expreUna
				{
					// --- COMPROBACIÓN DE ERRORES:

					if ($1.t == T_ERROR || $3.t == T_ERROR){
						$$.t = T_ERROR;
					}
					else if ($1.t != T_ENTERO || $3.t != T_ENTERO){
						yyerror("Error en 'expresión multiplicativa'.");
						$$.t = T_ERROR;
					}
					else {
						$$.t = T_ENTERO;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						emite($2, crArgPos(niv, $1.d), crArgPos(niv, $3.d), crArgPos(niv, $$.d));
					}
				}
				
				;
				
expreUna		: expreSufi
				{
					$$ = $1;
				}

				| opUna expreUna
				{
					// --- COMPROBACIÓN DE ERRORES:

					// Comprobamos según el tipo de operador:
					if ($1 == FALSE) { // Operador Lógico (NOT)
						if ($2.t != T_LOGICO) {
							if ($2.t != T_ERROR) yyerror("Error en 'expresión unaria'.");
							$$.t = T_ERROR;
						} else {
							$$.t = T_LOGICO;
						}
					} else { // Operadores Aritméticos (+/-)
						if ($2.t != T_ENTERO) {
							if ($2.t != T_ERROR) yyerror("Error en 'expresión unaria'.");
							$$.t = T_ERROR;
						} else {
							$$.t = T_ENTERO;
						}
					}
					
					if ($$.t != T_ERROR) {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						$$.d = creaVarTemp();
						
						// Si se trata del operador !, restamos el booleano a 'TRUE':
						if ($1 == FALSE) {
							emite(EDIF, crArgEnt(TRUE), crArgPos(niv, $2.d), crArgPos(niv, $$.d));
						}
						
						// Si es el operador -, cambiamos de signo el valor en $2:
						else if ($1 == -1) {
							emite(ESIG, crArgPos(niv, $2.d), crArgNul(), crArgPos(niv, $$.d));
						}
						
						// Si es el operador +, guardamos lo que ya había en $2 en $$:
						else {
							emite(EASIG, crArgPos(niv, $2.d), crArgNul(), crArgPos(niv, $$.d));
						}
					}
				}

				;
				
expreSufi		: const
				{
					$$.t = $1.t;
					$$.d = creaVarTemp();
					emite(EASIG, crArgEnt($1.v), crArgNul(), crArgPos(niv, $$.d));
				}

				| PARA_ expre PARC_
				{
					$$ = $2;
				}

				| ID_
				{
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS($1);
					$$.t = sim.t;
					if (sim.t == T_ERROR) yyerror("Objeto no declarado.");
					else {
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, $$.d));
					}
				}

				| ID_ CORA_ expre CORC_
				{
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS($1);
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
						$$.t = T_ERROR;
					}
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
						$$.t = T_ERROR;
					} else if ($3.t != T_ENTERO) {
						if ($3.t != T_ERROR) yyerror("El índice del array no es un entero.");
						$$.t = T_ERROR;
					} else {
						DIM dim = obtTdA(sim.ref);
						$$.t = dim.telem;
						
						// --- GENERACIÓN DE CÓDIGO:

						$$.d = creaVarTemp();
						emite(EAV, crArgPos(sim.n, sim.d), crArgPos(niv, $3.d), crArgPos(niv, $$.d));
					}
				}

				| ID_
				{
					// --- GENERACIÓN DE CÓDIGO:
					
					// Creamos un hueco para el valor de retorno encima del RA actual:
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(TALLA_TIPO_SIMPLE));
				}
				
				  PARA_ paramAct PARC_
				{
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS($1);
					if (sim.t == T_ERROR) {
						yyerror("Función no declarada.");
						$$.t = T_ERROR;
					} else if (cmpDom(sim.ref, $4) == FALSE) {
						yyerror("Los parámetros aportados no coinciden con el dominio de la función.");
						$$.t = T_ERROR;
					} else {
						INF inf = obtTdD(sim.ref);
						$$.t = inf.tipo;
						
						// --- GENERACIÓN DE CÓDIGO:
					
						// Llamamos a la función de identificador $1:
						emite(CALL, crArgNul(), crArgNul(), crArgEtq(sim.d));
						
						// Una vez nos devuelve el control, desapilamos el segmento de parámetros de dicha función:
						emite(DECTOP, crArgNul(), crArgNul(), crArgEnt(inf.tsp));
						
						// Desapilamos el valor de retorno de la función anterior y lo guardamos en $$:
						$$.d = creaVarTemp();
						emite(EPOP, crArgNul(), crArgNul(), crArgPos(niv, $$.d));
					}
				}

				;
				
paramAct		: /* Cadena vacía */
				{
					$$ = insTdD(-1, T_VACIO);
				}
				
				| listParamAct
				{
					// Nos guardamos la referencia de la tabla de dominios en 'paramAct':
					$$ = $1;
				}

				;
				
listParamAct	: expre
				{
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					$$ = insTdD(-1, $1.t);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Apilamos el parámetro actual:
					emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, $1.d));
				}

				| expre COMA_ listParamAct
				{
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamAct':
					$$ = insTdD($3, $1.t);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Apilamos el parámetro actual:
					emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, $1.d));
				}
				
				;		
				
opLogic			: AND_		{ $$ = EMULT; }
				| OR_		{ $$ = ESUM; }
				;
				
opIgual			: IGUAL_	{ $$ = EIGUAL; }
				| NOIGUAL_	{ $$ = EDIST; }
				;
				
opRel			: MAYOR_ 	{ $$ = EMAY; }
				| MENOR_ 	{ $$ = EMEN; }
				| MAYIG_ 	{ $$ = EMAYEQ; }
				| MENIG_ 	{ $$ = EMENEQ; }
				;
				
opAd			: MAS_		{ $$ = ESUM; }
				| MENOS_	{ $$ = EDIF	; }
				;
				
opMul			: POR_		{ $$ = EMULT; }
				| DIV_		{ $$ = EDIVI; }
				;
				
opUna			: MAS_ 		{ $$ = 1; }
				| MENOS_ 	{ $$ = -1; }
				| NOT_ 		{ $$ = FALSE; }
				;
%%
