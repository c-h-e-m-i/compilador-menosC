%{
#include "header.h"
#include "asin.h"

#define  retornar(x) {if (verbosidad) ECHO ; return (x) ; }
%}
/*----------------------------------------------------------------------
  Dado que las funciones "input()" y "unput(c)" son costosas y no las
  utilizaremos, evitaremos que se generen automaticamente sus rutinas
  correspondientes desactivandolas mediante las siguientes opciones:
----------------------------------------------------------------------*/
%option noinput
%option nounput
/*----------------------------------------------------------------------
  Para mantener el numero de linea actual en la variable global yylineno
----------------------------------------------------------------------*/
%option yylineno

delimitador     [ \t]+
digito          [0-9]
caracter        [A-Za-z]
entero          {digito}+
real            ({digito}*\.{digito}+)|({digito}+\.{digito}*)
cte             {entero}|{real}
id              {caracter}({caracter}|{digito}|_)*
comentario		\/\/[^\n\r]*

%%

{comentario}	{if (verbosidad) ECHO ; }
\n              {if (verbosidad) printf("\n%3d.- ", yylineno) ; }
\r				{ /* Para evitar problemas con Windows */ }
{delimitador}   {if (verbosidad) ECHO ; }
"+"             { retornar (MAS_) ;}
"-"             { retornar (MENOS_) ; }
"*"             { retornar (POR_) ; }
"/"             { retornar (DIV_) ; }
"("             { retornar (PARA_) ; }
")"             { retornar (PARC_) ; }
"&&"            { retornar (AND_); }
"||"            { retornar (OR_); }
"!"            	{ retornar (NOT_); }
"="             { retornar (ASIG_); }
"=="            { retornar (IGUAL_); }
"!="            { retornar (NOIGUAL_); }
">"             { retornar (MAYOR_); }
"<"             { retornar (MENOR_); }
">="            { retornar (MAYIG_); }
"<="            { retornar (MENIG_); }
"["             { retornar (CORA_); }
"]"             { retornar (CORC_); }
"{"             { retornar (LLAVEA_); }
"}"             { retornar (LLAVEC_); }
","				{ retornar (COMA_); }
";"             { retornar (PYC_); }
"true"          { retornar (TRUE_); }
"false"         { retornar (FALSE_); }
"int"           { retornar (INT_); }
"bool"          { retornar (BOOL_); }
"if"            { retornar (IF_); }
"else"          { retornar (ELSE_); }
"for"           { retornar (FOR_); }
"return"        { retornar (RETURN_); }
"print"         { retornar (PRINT_); }
"read"			{ retornar (READ_); }
{cte}           { yylval.cent = atoi(yytext); retornar (CTE_) ; }
{id}            { yylval.ident = strdup(yytext); retornar (ID_) ; }
.				{ yyerror("Caracter desconocido") ;}
%%
