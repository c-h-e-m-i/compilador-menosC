/****************************************************************************/
/**   Ejemplo de un posible fichero de cabeceras donde situar las           */
/** definiciones de constantes, variables y estructuras para MenosC. Los    */
/** alumnos deberan adaptarlo al desarrollo de su propio compilador.    	*/
/****************************************************************************/
#include <stdio.h>
#include <string.h>
#ifndef _HEADER_H
#define _HEADER_H

/******************************************************************* Tallas */
#define TALLA_TIPO_SIMPLE 1 /* Talla asociada a los tipos simples 	*/
#define TALLA_SEGENLACES 2  /* Talla del segmento de Enlaces de Control	*/
/***************************************************** Constantes generales */
#define TRUE 1
#define FALSE 0
/************************************ Variables externas definidas en el AL */
extern int yylex();
extern int yyparse();

extern FILE *yyin;   /* Fichero de entrada				*/
extern int yylineno; /* Contador del numero de linea 	*/
extern char *yytext; /* Patron detectado             	*/
/******** Funciones y variables externas definidas en el Programa Principal */
extern void yyerror(const char *msg); /* Tratamiento de errores 			*/

extern int verbosidad; /* Flag si se desea una traza  	 	*/
extern int numErrores; /* Contador del numero de errores 	*/
/*********************** Variables externas definidas en Programa Principal */
extern int verTdS; /* Flag para saber si mostrar la TdS 	*/

extern int mains; /* Variable para guardar el número de funciones 'main' declaradas en el programa */

typedef struct cte
{
  int t; /* Tipo */
  int v; /* Valor */
} CTE;

typedef struct exp
{
  int t; /* Tipo */
  int d; /* Desplazamiento relativo */
} EXP;

typedef struct global
{
  int ref_desp; /* Referencia a la lista de argumentos no satisfechos para el desplazamiento total del segmento de variables globales */
  int ref_main; /* Referencia a la lista de argumentos no satisfechos para la dirección de salto a la función 'main' */
} GLOBAL;

typedef struct bucle
{
  int ref_true;		/* Referencia a la LANS para cuando se evalúa a TRUE la condición del 'for' */
  int ref_false;	/* Referencia a la LANS para cuando se evalúa a FALSE la condición del 'for' */
  int etq_incr;		/* Etiqueta de la instrucción de incremento */
} BUCLE;

#endif /* _HEADER_H */
       /*****************************************************************************/