/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/asin.y"

#include "header.h"
#include "libtds.h"
#include "libgci.h"

int mains = 0;
int si = 0;

#line 80 "asin.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "asin.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_MAS_ = 3,                       /* MAS_  */
  YYSYMBOL_MENOS_ = 4,                     /* MENOS_  */
  YYSYMBOL_POR_ = 5,                       /* POR_  */
  YYSYMBOL_DIV_ = 6,                       /* DIV_  */
  YYSYMBOL_PARA_ = 7,                      /* PARA_  */
  YYSYMBOL_PARC_ = 8,                      /* PARC_  */
  YYSYMBOL_AND_ = 9,                       /* AND_  */
  YYSYMBOL_OR_ = 10,                       /* OR_  */
  YYSYMBOL_NOT_ = 11,                      /* NOT_  */
  YYSYMBOL_ASIG_ = 12,                     /* ASIG_  */
  YYSYMBOL_IGUAL_ = 13,                    /* IGUAL_  */
  YYSYMBOL_NOIGUAL_ = 14,                  /* NOIGUAL_  */
  YYSYMBOL_MAYOR_ = 15,                    /* MAYOR_  */
  YYSYMBOL_MENOR_ = 16,                    /* MENOR_  */
  YYSYMBOL_MAYIG_ = 17,                    /* MAYIG_  */
  YYSYMBOL_MENIG_ = 18,                    /* MENIG_  */
  YYSYMBOL_CORA_ = 19,                     /* CORA_  */
  YYSYMBOL_CORC_ = 20,                     /* CORC_  */
  YYSYMBOL_LLAVEA_ = 21,                   /* LLAVEA_  */
  YYSYMBOL_LLAVEC_ = 22,                   /* LLAVEC_  */
  YYSYMBOL_COMA_ = 23,                     /* COMA_  */
  YYSYMBOL_PYC_ = 24,                      /* PYC_  */
  YYSYMBOL_TRUE_ = 25,                     /* TRUE_  */
  YYSYMBOL_FALSE_ = 26,                    /* FALSE_  */
  YYSYMBOL_INT_ = 27,                      /* INT_  */
  YYSYMBOL_BOOL_ = 28,                     /* BOOL_  */
  YYSYMBOL_IF_ = 29,                       /* IF_  */
  YYSYMBOL_ELSE_ = 30,                     /* ELSE_  */
  YYSYMBOL_FOR_ = 31,                      /* FOR_  */
  YYSYMBOL_RETURN_ = 32,                   /* RETURN_  */
  YYSYMBOL_PRINT_ = 33,                    /* PRINT_  */
  YYSYMBOL_READ_ = 34,                     /* READ_  */
  YYSYMBOL_ID_ = 35,                       /* ID_  */
  YYSYMBOL_CTE_ = 36,                      /* CTE_  */
  YYSYMBOL_YYACCEPT = 37,                  /* $accept  */
  YYSYMBOL_programa = 38,                  /* programa  */
  YYSYMBOL_39_1 = 39,                      /* @1  */
  YYSYMBOL_listDecla = 40,                 /* listDecla  */
  YYSYMBOL_decla = 41,                     /* decla  */
  YYSYMBOL_declaVar = 42,                  /* declaVar  */
  YYSYMBOL_const = 43,                     /* const  */
  YYSYMBOL_tipoSimp = 44,                  /* tipoSimp  */
  YYSYMBOL_declaFunc = 45,                 /* declaFunc  */
  YYSYMBOL_46_2 = 46,                      /* @2  */
  YYSYMBOL_47_3 = 47,                      /* @3  */
  YYSYMBOL_paramForm = 48,                 /* paramForm  */
  YYSYMBOL_49_4 = 49,                      /* @4  */
  YYSYMBOL_listParamForm = 50,             /* listParamForm  */
  YYSYMBOL_51_5 = 51,                      /* $@5  */
  YYSYMBOL_bloque = 52,                    /* bloque  */
  YYSYMBOL_53_6 = 53,                      /* @6  */
  YYSYMBOL_declaVarLocal = 54,             /* declaVarLocal  */
  YYSYMBOL_listInst = 55,                  /* listInst  */
  YYSYMBOL_inst = 56,                      /* inst  */
  YYSYMBOL_instExpre = 57,                 /* instExpre  */
  YYSYMBOL_instEntSal = 58,                /* instEntSal  */
  YYSYMBOL_instSelec = 59,                 /* instSelec  */
  YYSYMBOL_60_7 = 60,                      /* @7  */
  YYSYMBOL_61_8 = 61,                      /* @8  */
  YYSYMBOL_instIter = 62,                  /* instIter  */
  YYSYMBOL_63_9 = 63,                      /* @9  */
  YYSYMBOL_64_10 = 64,                     /* @10  */
  YYSYMBOL_65_11 = 65,                     /* $@11  */
  YYSYMBOL_expreOP = 66,                   /* expreOP  */
  YYSYMBOL_expre = 67,                     /* expre  */
  YYSYMBOL_expreLogic = 68,                /* expreLogic  */
  YYSYMBOL_expreIgual = 69,                /* expreIgual  */
  YYSYMBOL_expreRel = 70,                  /* expreRel  */
  YYSYMBOL_expreAd = 71,                   /* expreAd  */
  YYSYMBOL_expreMul = 72,                  /* expreMul  */
  YYSYMBOL_expreUna = 73,                  /* expreUna  */
  YYSYMBOL_expreSufi = 74,                 /* expreSufi  */
  YYSYMBOL_75_12 = 75,                     /* $@12  */
  YYSYMBOL_paramAct = 76,                  /* paramAct  */
  YYSYMBOL_listParamAct = 77,              /* listParamAct  */
  YYSYMBOL_opLogic = 78,                   /* opLogic  */
  YYSYMBOL_opIgual = 79,                   /* opIgual  */
  YYSYMBOL_opRel = 80,                     /* opRel  */
  YYSYMBOL_opAd = 81,                      /* opAd  */
  YYSYMBOL_opMul = 82,                     /* opMul  */
  YYSYMBOL_opUna = 83                      /* opUna  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   160

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  37
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  47
/* YYNRULES -- Number of rules.  */
#define YYNRULES  88
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  149

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   291


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    32,    32,    32,    67,    68,    71,    72,    75,    81,
      96,   114,   115,   116,   119,   120,   124,   138,   123,   171,
     176,   176,   195,   206,   205,   221,   221,   266,   267,   270,
     271,   274,   275,   276,   277,   278,   281,   282,   285,   300,
     316,   330,   315,   351,   359,   378,   350,   412,   416,   423,
     428,   456,   498,   503,   533,   538,   569,   574,   605,   610,
     633,   638,   661,   666,   712,   719,   724,   739,   766,   765,
     805,   809,   817,   829,   842,   843,   846,   847,   850,   851,
     852,   853,   856,   857,   860,   861,   864,   865,   866
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "MAS_", "MENOS_",
  "POR_", "DIV_", "PARA_", "PARC_", "AND_", "OR_", "NOT_", "ASIG_",
  "IGUAL_", "NOIGUAL_", "MAYOR_", "MENOR_", "MAYIG_", "MENIG_", "CORA_",
  "CORC_", "LLAVEA_", "LLAVEC_", "COMA_", "PYC_", "TRUE_", "FALSE_",
  "INT_", "BOOL_", "IF_", "ELSE_", "FOR_", "RETURN_", "PRINT_", "READ_",
  "ID_", "CTE_", "$accept", "programa", "@1", "listDecla", "decla",
  "declaVar", "const", "tipoSimp", "declaFunc", "@2", "@3", "paramForm",
  "@4", "listParamForm", "$@5", "bloque", "@6", "declaVarLocal",
  "listInst", "inst", "instExpre", "instEntSal", "instSelec", "@7", "@8",
  "instIter", "@9", "@10", "$@11", "expreOP", "expre", "expreLogic",
  "expreIgual", "expreRel", "expreAd", "expreMul", "expreUna", "expreSufi",
  "$@12", "paramAct", "listParamAct", "opLogic", "opIgual", "opRel",
  "opAd", "opMul", "opUna", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-89)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-69)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -89,     7,   -18,   -89,   -89,   -89,   -18,   -89,   -89,   -17,
     -89,   -89,    38,   -14,   -10,   -89,    42,   -89,   -89,   -89,
      27,    41,    56,   -89,    75,    71,   -18,   -89,   -89,    66,
     -89,   -89,    84,   -89,    87,   -89,   -89,   -18,   -18,   -89,
     -89,    77,    10,    38,   -89,   -89,    12,   -89,   -89,   -89,
     106,   108,    12,   110,   115,    51,   -89,   -89,   -89,   -89,
     -89,   -89,    99,    15,    55,   -13,    74,    76,   -89,   -89,
      49,   116,    69,    12,    12,   101,    12,    91,    12,    12,
     120,   -89,   -89,   -89,    49,   -89,   -89,    49,   -89,   -89,
     -89,   -89,    49,   -89,   -89,    49,   -89,   -89,    49,     1,
     -89,   -89,   -89,   121,   104,   -89,   109,   122,   124,   -89,
     113,    12,    55,   -13,    74,    76,   -89,    12,   -89,   -89,
     -89,   111,   112,   125,   117,   126,   -89,   118,    85,    12,
     -89,   -89,    12,    12,   -89,   -89,   -89,   119,   -89,   -89,
     114,   -89,    85,    12,   -89,   131,   -89,    85,   -89
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,    14,    15,     3,     4,     6,     0,
       7,     5,    16,     0,     0,     8,     0,    12,    13,    11,
       0,     0,    20,     9,     0,     0,     0,    10,    17,     0,
      21,    25,    22,    18,     0,    23,    27,     0,    29,    24,
      28,     0,     0,     0,    86,    87,     0,    88,    29,    37,
       0,     0,     0,     0,     0,    66,    64,    30,    32,    33,
      34,    35,     0,    49,    52,    54,    56,    58,    60,    62,
       0,     0,     0,     0,    47,     0,     0,     0,     0,     0,
       0,    36,    74,    75,     0,    76,    77,     0,    78,    79,
      80,    81,     0,    82,    83,     0,    84,    85,     0,    66,
      63,    65,    31,     0,     0,    48,     0,     0,     0,    50,
       0,    70,    53,    55,    57,    59,    61,     0,    40,    43,
      26,     0,     0,    67,    72,     0,    71,     0,     0,     0,
      39,    38,     0,     0,    69,    67,    41,     0,    51,    73,
       0,    44,     0,    47,    42,     0,    45,     0,    46
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -89,   -89,   -89,   -89,   135,   107,   129,    29,   -89,   -89,
     -89,   -89,   -89,   123,   -89,   -89,   -89,   -89,    98,   -88,
     -89,   -89,   -89,   -89,   -89,   -89,   -89,   -89,   -89,     4,
     -46,   -89,    64,    62,    58,    57,   -69,   -89,   -89,   -89,
      18,   -89,   -89,   -89,   -89,   -89,   -89
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     6,     7,     8,    56,     9,    10,    16,
      31,    25,    26,    30,    37,    33,    34,    38,    42,    57,
      58,    59,    60,   128,   140,    61,   129,   143,   147,   104,
      62,    63,    64,    65,    66,    67,    68,    69,    80,   125,
     126,    84,    87,    92,    95,    98,    70
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      71,   100,    88,    89,    90,    91,    75,     3,   -68,     4,
       5,    17,    18,    44,    45,    44,    45,    46,    12,    46,
     117,    47,    19,    47,    82,    83,    21,   103,   105,   116,
     107,    48,   109,   110,    49,    17,    18,    17,    18,    50,
     136,    51,    52,    53,    54,    55,    19,    55,    19,    22,
      13,    23,    44,    45,   144,    29,    46,    14,   -68,   148,
      47,    24,    15,    78,   -19,   124,    29,    41,    85,    86,
      79,   127,    44,    45,    17,    18,    46,    93,    94,    28,
      47,    96,    97,   137,    99,    19,   138,   124,    44,    45,
      48,   102,    46,    49,    17,    18,    47,   105,    50,    27,
      51,    32,    53,    54,    55,    19,    48,    35,    36,    49,
      17,    18,    43,    73,    50,    74,    51,    76,    53,    54,
      55,    19,    77,    81,   101,   106,   108,   111,   119,   118,
     121,   120,   122,   123,   134,   130,   131,   132,   135,   146,
     133,    11,    20,   141,   142,    40,    72,   145,   112,   113,
     114,   139,   115,     0,     0,     0,     0,     0,     0,     0,
      39
};

static const yytype_int16 yycheck[] =
{
      46,    70,    15,    16,    17,    18,    52,     0,     7,    27,
      28,    25,    26,     3,     4,     3,     4,     7,    35,     7,
      19,    11,    36,    11,     9,    10,    36,    73,    74,    98,
      76,    21,    78,    79,    24,    25,    26,    25,    26,    29,
     128,    31,    32,    33,    34,    35,    36,    35,    36,     7,
      12,    24,     3,     4,   142,    26,     7,    19,     7,   147,
      11,    20,    24,    12,     8,   111,    37,    38,    13,    14,
      19,   117,     3,     4,    25,    26,     7,     3,     4,     8,
      11,     5,     6,   129,    35,    36,   132,   133,     3,     4,
      21,    22,     7,    24,    25,    26,    11,   143,    29,    24,
      31,    35,    33,    34,    35,    36,    21,    23,    21,    24,
      25,    26,    35,     7,    29,     7,    31,     7,    33,    34,
      35,    36,     7,    24,     8,    24,    35,     7,    24,     8,
       8,    22,     8,    20,     8,    24,    24,    12,    20,     8,
      23,     6,    13,    24,    30,    38,    48,   143,    84,    87,
      92,   133,    95,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    38,    39,     0,    27,    28,    40,    41,    42,    44,
      45,    41,    35,    12,    19,    24,    46,    25,    26,    36,
      43,    36,     7,    24,    20,    48,    49,    24,     8,    44,
      50,    47,    35,    52,    53,    23,    21,    51,    54,    50,
      42,    44,    55,    35,     3,     4,     7,    11,    21,    24,
      29,    31,    32,    33,    34,    35,    43,    56,    57,    58,
      59,    62,    67,    68,    69,    70,    71,    72,    73,    74,
      83,    67,    55,     7,     7,    67,     7,     7,    12,    19,
      75,    24,     9,    10,    78,    13,    14,    79,    15,    16,
      17,    18,    80,     3,     4,    81,     5,     6,    82,    35,
      73,     8,    22,    67,    66,    67,    24,    67,    35,    67,
      67,     7,    69,    70,    71,    72,    73,    19,     8,    24,
      22,     8,     8,    20,    67,    76,    77,    67,    60,    63,
      24,    24,    12,    23,     8,    20,    56,    67,    67,    77,
      61,    24,    30,    64,    56,    66,     8,    65,    56
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    37,    39,    38,    40,    40,    41,    41,    42,    42,
      42,    43,    43,    43,    44,    44,    46,    47,    45,    48,
      49,    48,    50,    51,    50,    53,    52,    54,    54,    55,
      55,    56,    56,    56,    56,    56,    57,    57,    58,    58,
      60,    61,    59,    63,    64,    65,    62,    66,    66,    67,
      67,    67,    68,    68,    69,    69,    70,    70,    71,    71,
      72,    72,    73,    73,    74,    74,    74,    74,    75,    74,
      76,    76,    77,    77,    78,    78,    79,    79,    80,    80,
      80,    80,    81,    81,    82,    82,    83,    83,    83
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     1,     3,     5,
       6,     1,     1,     1,     1,     1,     0,     0,     8,     0,
       0,     2,     2,     0,     5,     0,     8,     0,     2,     0,
       2,     3,     1,     1,     1,     1,     2,     1,     5,     5,
       0,     0,     9,     0,     0,     0,    12,     0,     1,     1,
       3,     6,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     2,     1,     3,     1,     4,     0,     5,
       0,     1,     1,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* @1: %empty  */
#line 32 "src/asin.y"
                                {
					dvar = 0;
					niv = 0;
					mains = 0;
					cargaContexto(niv);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Reservamos espacio para las variables globales del programa:
					(yyval.global).ref_desp = creaLans(si);						// Creamos una lista de argumentos no satisfechos y nos guardamos su referencia
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));  	// De manera simbólica, colocamos un -1 en 'res' por ahora
					
					// Emitimos el salto al comienzo de la función 'main':
					(yyval.global).ref_main = creaLans(si);
					emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
				}
#line 1272 "asin.c"
    break;

  case 3: /* programa: @1 listDecla  */
#line 50 "src/asin.y"
                                {
					if (mains == 0) yyerror("El programa no tiene función 'main'");
					else if (mains > 1) yyerror("El programa tiene más de un 'main'.");
					else {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						// Completamos la reserva de espacio para las variables globales:
						completaLans((yyvsp[-1].global).ref_desp, crArgEnt(dvar));
						
						// Completamos el salto al comienzo de 'main':
						completaLans((yyvsp[-1].global).ref_main, crArgEtq(obtTdS("main").d));
					}
				}
#line 1291 "asin.c"
    break;

  case 8: /* declaVar: tipoSimp ID_ PYC_  */
#line 76 "src/asin.y"
                                {
					if (!insTdS((yyvsp[-1].ident), VARIABLE, (yyvsp[-2].cent), niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					else dvar += TALLA_TIPO_SIMPLE;
				}
#line 1300 "asin.c"
    break;

  case 9: /* declaVar: tipoSimp ID_ ASIG_ const PYC_  */
#line 82 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-4].cent) != (yyvsp[-1].cte).t) yyerror("Error de tipos en la inicialización de la variable.");
					if (!insTdS((yyvsp[-3].ident), VARIABLE, (yyvsp[-4].cent), niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					
					// --- GENERACIÓN DE CÓDIGO:

					else {
						emite(EASIG, crArgEnt((yyvsp[-1].cte).v), crArgNul(), crArgPos(niv, dvar));
						dvar += TALLA_TIPO_SIMPLE;
					}
				}
#line 1318 "asin.c"
    break;

  case 10: /* declaVar: tipoSimp ID_ CORA_ CTE_ CORC_ PYC_  */
#line 97 "src/asin.y"
                                {
					int num_elem = (yyvsp[-2].cent);
					
					// Comprobamos que el entero sea mayor que 0:
					if (num_elem <= 0) {
						yyerror("Talla inapropiada del array.");
						num_elem = 0;
					}
					
					// Obtenemos la referencia del array y lo insertamos en la tabla de símbolos:
					int ref = insTdA((yyvsp[-5].cent), num_elem);
					if (!insTdS((yyvsp[-4].ident), VARIABLE, T_ARRAY, niv, dvar, ref)) yyerror("Identificador del array repetido.");
					else dvar += num_elem * TALLA_TIPO_SIMPLE;
				}
#line 1337 "asin.c"
    break;

  case 11: /* const: CTE_  */
#line 114 "src/asin.y"
                                        { (yyval.cte).t = T_ENTERO; (yyval.cte).v = (yyvsp[0].cent); 		}
#line 1343 "asin.c"
    break;

  case 12: /* const: TRUE_  */
#line 115 "src/asin.y"
                                                { (yyval.cte).t = T_LOGICO; (yyval.cte).v = TRUE; 	}
#line 1349 "asin.c"
    break;

  case 13: /* const: FALSE_  */
#line 116 "src/asin.y"
                                                { (yyval.cte).t = T_LOGICO; (yyval.cte).v = FALSE;	}
#line 1355 "asin.c"
    break;

  case 14: /* tipoSimp: INT_  */
#line 119 "src/asin.y"
                                { (yyval.cent) = T_ENTERO; }
#line 1361 "asin.c"
    break;

  case 15: /* tipoSimp: BOOL_  */
#line 120 "src/asin.y"
                                        { (yyval.cent) = T_LOGICO; }
#line 1367 "asin.c"
    break;

  case 16: /* @2: %empty  */
#line 124 "src/asin.y"
                                {
					// Nos guardamos el desplazamiento en el nivel global (0) y lo ponemos a 0 para el local:
					(yyval.cent) = dvar;
					dvar = 0;
					
					// Ponemos el nivel en local (1) y cargamos el contexto de la función:
					niv = 1;
					cargaContexto(niv);

					// Si la función se llama "main", aumentamos la variable 'mains' en 1:
					if (strcmp((yyvsp[0].ident), "main") == 0) mains++;
				}
#line 1384 "asin.c"
    break;

  case 17: /* @3: %empty  */
#line 138 "src/asin.y"
                                {
					// Variable que registra si la inserción de la función ha dado error:
					(yyval.cent) = FALSE;
					
					// Insertamos la función en la tabla de símbolos:
					if (obtTdS((yyvsp[-4].ident)).t == T_ERROR) {
						insTdS((yyvsp[-4].ident), FUNCION, (yyvsp[-5].cent), niv, si, (yyvsp[-1].cent));
					} else {
						yyerror("Identificador de función repetido.");
						(yyval.cent) = TRUE;
					}
				}
#line 1401 "asin.c"
    break;

  case 18: /* declaFunc: tipoSimp ID_ @2 PARA_ paramForm PARC_ @3 bloque  */
#line 152 "src/asin.y"
                                {
					// Si la inserción de la función dio error, lanzamos otro error:
					if ((yyvsp[-1].cent) == TRUE) yyerror("Error en la declaración de la función");
					
					// Comprobamos que el tipo de retorno del bloque coincida con el de la función:
					else if ((yyvsp[-7].cent) != (yyvsp[0].cent)) yyerror("El tipo de retorno no coincide con el de la función.");
					
					// Mostramos la información de la función en la TdS (si el flag 'verTdS' está activo):
					if (verTdS) mostrarTdS();
					
					// Restauramos el desplazamiento global y volvemos a ese nivel:
					dvar = (yyvsp[-5].cent);
					descargaContexto(niv);
					niv = 0;
				}
#line 1421 "asin.c"
    break;

  case 19: /* paramForm: %empty  */
#line 171 "src/asin.y"
                                {
					(yyval.cent) = insTdD(-1, T_VACIO);
				}
#line 1429 "asin.c"
    break;

  case 20: /* @4: %empty  */
#line 176 "src/asin.y"
                                {
					// Nos guardamos el valor de 'dvar' previo a usarla para calcular el desplazamiento de los parámetros:
					(yyval.cent) = dvar;
					
					// La actualizamos para que valga el desplazamiento del primer parámetro:
					dvar = -TALLA_SEGENLACES - TALLA_TIPO_SIMPLE;
				}
#line 1441 "asin.c"
    break;

  case 21: /* paramForm: @4 listParamForm  */
#line 185 "src/asin.y"
                                {
					// Nos guardamos la referencia de la tabla de dominios en 'paramForm':
					(yyval.cent) = (yyvsp[0].cent);
					
					// Restauramos el valor que tenía 'dvar' antes de declarar la función:
					dvar = (yyvsp[-1].cent);
				}
#line 1453 "asin.c"
    break;

  case 22: /* listParamForm: tipoSimp ID_  */
#line 196 "src/asin.y"
                                { 
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					(yyval.cent) = insTdD(-1, (yyvsp[-1].cent));
					
					// Insertamos además el parámetro en la tabla de símbolos:
					if (!insTdS((yyvsp[0].ident), PARAMETRO, (yyvsp[-1].cent), niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
				}
#line 1466 "asin.c"
    break;

  case 23: /* $@5: %empty  */
#line 206 "src/asin.y"
                                {
					// Por cada parámetro nuevo que incluyamos, actualizamos el valor del desplazamiento:
					if (!insTdS((yyvsp[-1].ident), PARAMETRO, (yyvsp[-2].cent), niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
					else dvar -= TALLA_TIPO_SIMPLE;
				}
#line 1476 "asin.c"
    break;

  case 24: /* listParamForm: tipoSimp ID_ COMA_ $@5 listParamForm  */
#line 213 "src/asin.y"
                                {
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamForm':
					(yyval.cent) = insTdD((yyvsp[0].cent), (yyvsp[-4].cent));
				}
#line 1485 "asin.c"
    break;

  case 25: /* @6: %empty  */
#line 221 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					// Guardamos, en la cima de la pila (enlaces de control), la posición dentro de la pila del FP actual:
					emite(PUSHFP, crArgNul(), crArgNul(), crArgNul());
					
					// Movemos el FP a la cima de la pila para que pase a apuntar al RA de la función llamada:
					emite(FPTOP, crArgNul(), crArgNul(), crArgNul());
					
					// Reservamos espacio para las variables locales, cuyo tamaño vendrá dado más adelante por 'dvar':
					(yyval.cent) = creaLans(si);
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));
				}
#line 1503 "asin.c"
    break;

  case 26: /* bloque: @6 LLAVEA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVEC_  */
#line 236 "src/asin.y"
                                {
					(yyval.cent) = (yyvsp[-2].exp).t;
				
					// --- GENERACIÓN DE CÓDIGO:

					// Una vez registradas las variables locales, rellenamos la LANS que teníamos pendiente con 'dvar':
					completaLans((yyvsp[-7].cent), crArgEnt(dvar));
					
					// Guardamos el valor de retorno en su hueco correspondiente en el RA de la función:
					INF inf = obtTdD(-1);
					int desp_ret = -TALLA_SEGENLACES - inf.tsp - TALLA_TIPO_SIMPLE;
					emite(EASIG, crArgPos(niv, (yyvsp[-2].exp).d), crArgNul(), crArgPos(niv, desp_ret));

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
#line 1535 "asin.c"
    break;

  case 38: /* instEntSal: READ_ PARA_ ID_ PARC_ PYC_  */
#line 286 "src/asin.y"
                                {	
					// --- COMPROBACIÓN DE ERRORES:
					
					SIMB sim = obtTdS((yyvsp[-2].ident));
					if (sim.t == T_ERROR) yyerror("Variable no declarada.");
					else if (sim.t != T_ENTERO) yyerror("El argumento del 'read' debe ser entero.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else {
						emite(EREAD, crArgNul(), crArgNul(), crArgPos(sim.n,sim.d));
					}
				}
#line 1553 "asin.c"
    break;

  case 39: /* instEntSal: PRINT_ PARA_ expre PARC_ PYC_  */
#line 301 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:
					
					if ((yyvsp[-2].exp).t != T_ENTERO && (yyvsp[-2].exp).t != T_ERROR) yyerror("La expresión del 'print' debe ser entera.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else if ((yyvsp[-2].exp).t != T_ERROR) {
						emite(EWRITE, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[-2].exp).d));
					}
				}
#line 1569 "asin.c"
    break;

  case 40: /* @7: %empty  */
#line 316 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:
					
					if ((yyvsp[-1].exp).t != T_LOGICO && (yyvsp[-1].exp).t != T_ERROR) yyerror("La condición del 'if' debe ser una expresión lógica.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					else if ((yyvsp[-1].exp).t != T_ERROR) {
						(yyval.cent) = creaLans(si);
						emite(EIGUAL, crArgPos(niv, (yyvsp[-1].exp).d), crArgEnt(FALSE), crArgEtq(-1));
					}
				}
#line 1586 "asin.c"
    break;

  case 41: /* @8: %empty  */
#line 330 "src/asin.y"
                                {
				
					// --- GENERACIÓN DE CÓDIGO:
					
					if ((yyvsp[-3].exp).t == T_LOGICO) {
						(yyval.cent) = creaLans(si);
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
						completaLans((yyvsp[-1].cent), crArgEtq(si));
					}
				}
#line 1601 "asin.c"
    break;

  case 42: /* instSelec: IF_ PARA_ expre PARC_ @7 inst @8 ELSE_ inst  */
#line 342 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					if ((yyvsp[-6].exp).t == T_LOGICO) completaLans((yyvsp[-2].cent), crArgEtq(si));
				}
#line 1611 "asin.c"
    break;

  case 43: /* @9: %empty  */
#line 351 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					// Nos guardamos la etiqueta de la condición:
					(yyval.cent) = si;
				}
#line 1622 "asin.c"
    break;

  case 44: /* @10: %empty  */
#line 359 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					if ((yyvsp[-1].exp).t == T_LOGICO) {
					
						// Si la condición se evalúa a TRUE, saltamos a 'inst':
						(yyval.bucle).ref_true = creaLans(si);
						emite(EIGUAL, crArgPos(niv, (yyvsp[-1].exp).d), crArgEnt(TRUE), crArgEtq(-1));
						
						// Si no, saltamos al final:
						(yyval.bucle).ref_false = creaLans(si);
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
						
						// Nos guardamos la etiqueta de la instrucción de incremento:
						(yyval.bucle).etq_incr = si;
					}
				}
#line 1644 "asin.c"
    break;

  case 45: /* $@11: %empty  */
#line 378 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:
					
					if (((yyvsp[-7].exp).t == T_ARRAY) || ((yyvsp[-1].exp).t == T_ARRAY)) yyerror("Las 'expreOP' del 'for' deben ser de tipo simple.");
					if ((yyvsp[-4].exp).t != T_LOGICO && (yyvsp[-4].exp).t != T_ERROR) yyerror("La condición del 'for' debe ser una expresión lógica.");
					
					// --- GENERACIÓN DE CÓDIGO:
					
					if ((yyvsp[-4].exp).t == T_LOGICO && (yyvsp[-7].exp).t != T_ARRAY && (yyvsp[-7].exp).t != T_ERROR && (yyvsp[-1].exp).t != T_ARRAY && (yyvsp[-1].exp).t != T_ERROR) {
					
						// Después del incremento, saltamos a la condición:
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq((yyvsp[-5].cent)));
						
						// Completamos la LANS que referencia al cuerpo del bucle:
						completaLans((yyvsp[-2].bucle).ref_true, crArgEtq(si));
					}
				}
#line 1666 "asin.c"
    break;

  case 46: /* instIter: FOR_ PARA_ expreOP PYC_ @9 expre PYC_ @10 expreOP PARC_ $@11 inst  */
#line 397 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					if ((yyvsp[-6].exp).t == T_LOGICO) {
					
						// Tras ejecutar el cuerpo del bucle, saltamos a la instrucción de incremento:
						emite(GOTOS, crArgNul(), crArgNul(), crArgEtq((yyvsp[-4].bucle).etq_incr));
						
						// Completamos la LANS que referencia al final del bucle:
						completaLans((yyvsp[-4].bucle).ref_false, crArgEtq(si));
					}
				}
#line 1683 "asin.c"
    break;

  case 47: /* expreOP: %empty  */
#line 412 "src/asin.y"
                                {
					(yyval.exp).t = T_VACIO;
				}
#line 1691 "asin.c"
    break;

  case 48: /* expreOP: expre  */
#line 417 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1699 "asin.c"
    break;

  case 49: /* expre: expreLogic  */
#line 424 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1707 "asin.c"
    break;

  case 50: /* expre: ID_ ASIG_ expre  */
#line 429 "src/asin.y"
                                { 	
					// --- COMPROBACIÓN DE ERRORES:

					(yyval.exp).t = (yyvsp[0].exp).t;

					SIMB sim = obtTdS((yyvsp[-2].ident));
					if (sim.t == T_ERROR) {
						yyerror("Objeto no declarado.");
						(yyval.exp).t = T_ERROR;
					}
					
					else if ((yyvsp[0].exp).t != T_ERROR && ! (((sim.t == T_ENTERO) && ((yyvsp[0].exp).t == T_ENTERO)) || ((sim.t == T_LOGICO) && ((yyvsp[0].exp).t == T_LOGICO))) ) {
						yyerror("Error de tipos en la instrucción de asignación.");
						(yyval.exp).t = T_ERROR;
					}
					
					else {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						(yyval.exp).d = creaVarTemp();

						emite(EASIG, crArgPos(niv, (yyvsp[0].exp).d), crArgNul(), crArgPos(sim.n, sim.d));
						emite(EASIG, crArgPos(niv, (yyvsp[0].exp).d), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1738 "asin.c"
    break;

  case 51: /* expre: ID_ CORA_ expre CORC_ ASIG_ expre  */
#line 457 "src/asin.y"
                                {
					(yyval.exp).t = (yyvsp[0].exp).t;

					SIMB sim = obtTdS((yyvsp[-5].ident));
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
						(yyval.exp).t = T_ERROR;
					}
					
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
						(yyval.exp).t = T_ERROR;
						
					} else {
					
						DIM dim = obtTdA(sim.ref);
						if ((yyvsp[-3].exp).t != T_ENTERO && (yyvsp[-3].exp).t != T_ERROR) {
							yyerror("El índice del array no es un entero.");
							(yyval.exp).t = T_ERROR;
						}

						if (dim.telem != (yyvsp[0].exp).t && (yyvsp[0].exp).t != T_ERROR) {
							yyerror("Error de tipos a la hora de asignar el elemento en el array.");
							(yyval.exp).t = T_ERROR;
						}
						
						if ((yyval.exp).t != T_ERROR) {

							// --- GENERACIÓN DE CÓDIGO:

							(yyval.exp).d = creaVarTemp();

							emite(EVA, crArgPos(sim.n, sim.d), crArgPos(niv, (yyvsp[-3].exp).d), crArgPos(niv, (yyvsp[0].exp).d));
							emite(EASIG, crArgPos(niv, (yyvsp[0].exp).d), crArgNul(), crArgPos(niv, (yyval.exp).d));
						}

					}
				}
#line 1781 "asin.c"
    break;

  case 52: /* expreLogic: expreIgual  */
#line 499 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1789 "asin.c"
    break;

  case 53: /* expreLogic: expreLogic opLogic expreIgual  */
#line 504 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-2].exp).t == T_ERROR || (yyvsp[0].exp).t == T_ERROR){
						(yyval.exp).t = T_ERROR;
					}
					else if ((yyvsp[-2].exp).t != T_LOGICO || (yyvsp[0].exp).t != T_LOGICO) {
						yyerror("Error en 'expresión lógica'.");
						(yyval.exp).t = T_ERROR;
					}
					else {
						(yyval.exp).t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						
						// Hacemos un AND (multiplicación) o un OR (suma), según corresponda:
						emite((yyvsp[-1].cent), crArgPos(niv, (yyvsp[-2].exp).d), crArgPos(niv, (yyvsp[0].exp).d), crArgPos(niv, (yyval.exp).d));
						
						// Si hacemos un OR con dos valores a 'TRUE', el resultado será 2.
						// Para evitarlo, igualamos el lado izquierdo a 1 cuando se dé ese caso:
						emite(EMENEQ, crArgPos(niv, (yyval.exp).d), crArgEnt(TRUE), crArgEtq(si + 2));
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1820 "asin.c"
    break;

  case 54: /* expreIgual: expreRel  */
#line 534 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1828 "asin.c"
    break;

  case 55: /* expreIgual: expreIgual opIgual expreRel  */
#line 539 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-2].exp).t == T_ERROR || (yyvsp[0].exp).t == T_ERROR){
						(yyval.exp).t = T_ERROR;
					} 
					else if ((yyvsp[-2].exp).t != (yyvsp[0].exp).t){
						yyerror("Error en 'expresión de igualdad'.");
						(yyval.exp).t = T_ERROR;
					}
					else {
						(yyval.exp).t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						
						// Asumimos que la expresión se va a evaluar a cierta y guardamos 'TRUE' en $$ (por ahora):
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, (yyval.exp).d));
						
						// Evaluamos la expresión, realizando el salto si cabe:
						emite((yyvsp[-1].cent), crArgPos(niv, (yyvsp[-2].exp).d), crArgPos(niv, (yyvsp[0].exp).d), crArgEtq(si + 2));
						
						// Guardamos 'FALSE' en $$. Esta instrucción solo se ejecutará si no hemos hecho el salto antes:
						emite(EASIG, crArgEnt(FALSE), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1860 "asin.c"
    break;

  case 56: /* expreRel: expreAd  */
#line 570 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1868 "asin.c"
    break;

  case 57: /* expreRel: expreRel opRel expreAd  */
#line 575 "src/asin.y"
                                {	
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-2].exp).t == T_ERROR || (yyvsp[0].exp).t == T_ERROR){
						(yyval.exp).t = T_ERROR;
					}
					else if ((yyvsp[-2].exp).t != T_ENTERO || (yyvsp[0].exp).t != T_ENTERO){
						yyerror("Error en 'expresión relacional'.");
						(yyval.exp).t = T_ERROR;
					}
					else {
						(yyval.exp).t = T_LOGICO;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						
						// Asumimos que la expresión se va a evaluar a cierta y guardamos 'TRUE' en $$ (por ahora):
						emite(EASIG, crArgEnt(TRUE), crArgNul(), crArgPos(niv, (yyval.exp).d));
						
						// Evaluamos la expresión, realizando el salto si cabe:
						emite((yyvsp[-1].cent), crArgPos(niv, (yyvsp[-2].exp).d), crArgPos(niv, (yyvsp[0].exp).d), crArgEtq(si + 2));
						
						// Guardamos 'FALSE' en $$. Esta instrucción solo se ejecutará si no hemos hecho el salto antes:
						emite(EASIG, crArgEnt(FALSE), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1900 "asin.c"
    break;

  case 58: /* expreAd: expreMul  */
#line 606 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1908 "asin.c"
    break;

  case 59: /* expreAd: expreAd opAd expreMul  */
#line 611 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-2].exp).t == T_ERROR || (yyvsp[0].exp).t == T_ERROR){
						(yyval.exp).t = T_ERROR;
					}
					else if ((yyvsp[-2].exp).t != T_ENTERO || (yyvsp[0].exp).t != T_ENTERO){
						yyerror("Error en 'expresión aditiva'.");
						(yyval.exp).t = T_ERROR;
					}
					else {
						(yyval.exp).t = T_ENTERO;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						emite((yyvsp[-1].cent), crArgPos(niv, (yyvsp[-2].exp).d), crArgPos(niv, (yyvsp[0].exp).d), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1932 "asin.c"
    break;

  case 60: /* expreMul: expreUna  */
#line 634 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1940 "asin.c"
    break;

  case 61: /* expreMul: expreMul opMul expreUna  */
#line 639 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					if ((yyvsp[-2].exp).t == T_ERROR || (yyvsp[0].exp).t == T_ERROR){
						(yyval.exp).t = T_ERROR;
					}
					else if ((yyvsp[-2].exp).t != T_ENTERO || (yyvsp[0].exp).t != T_ENTERO){
						yyerror("Error en 'expresión multiplicativa'.");
						(yyval.exp).t = T_ERROR;
					}
					else {
						(yyval.exp).t = T_ENTERO;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						emite((yyvsp[-1].cent), crArgPos(niv, (yyvsp[-2].exp).d), crArgPos(niv, (yyvsp[0].exp).d), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 1964 "asin.c"
    break;

  case 62: /* expreUna: expreSufi  */
#line 662 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[0].exp);
				}
#line 1972 "asin.c"
    break;

  case 63: /* expreUna: opUna expreUna  */
#line 667 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					// Comprobamos según el tipo de operador:
					if ((yyvsp[-1].cent) == FALSE) { // Operador Lógico (NOT)
						if ((yyvsp[0].exp).t != T_LOGICO) {
							if ((yyvsp[0].exp).t != T_ERROR) yyerror("Error en 'expresión unaria'.");
							(yyval.exp).t = T_ERROR;
						} else {
							(yyval.exp).t = T_LOGICO;
						}
					} else { // Operadores Aritméticos (+/-)
						if ((yyvsp[0].exp).t != T_ENTERO) {
							if ((yyvsp[0].exp).t != T_ERROR) yyerror("Error en 'expresión unaria'.");
							(yyval.exp).t = T_ERROR;
						} else {
							(yyval.exp).t = T_ENTERO;
						}
					}
					
					if ((yyval.exp).t != T_ERROR) {
					
						// --- GENERACIÓN DE CÓDIGO:
						
						(yyval.exp).d = creaVarTemp();
						
						// Si se trata del operador !, restamos el booleano a 'TRUE':
						if ((yyvsp[-1].cent) == FALSE) {
							emite(EDIF, crArgEnt(TRUE), crArgPos(niv, (yyvsp[0].exp).d), crArgPos(niv, (yyval.exp).d));
						}
						
						// Si es el operador -, cambiamos de signo el valor en $2:
						else if ((yyvsp[-1].cent) == -1) {
							emite(ESIG, crArgPos(niv, (yyvsp[0].exp).d), crArgNul(), crArgPos(niv, (yyval.exp).d));
						}
						
						// Si es el operador +, guardamos lo que ya había en $2 en $$:
						else {
							emite(EASIG, crArgPos(niv, (yyvsp[0].exp).d), crArgNul(), crArgPos(niv, (yyval.exp).d));
						}
					}
				}
#line 2019 "asin.c"
    break;

  case 64: /* expreSufi: const  */
#line 713 "src/asin.y"
                                {
					(yyval.exp).t = (yyvsp[0].cte).t;
					(yyval.exp).d = creaVarTemp();
					emite(EASIG, crArgEnt((yyvsp[0].cte).v), crArgNul(), crArgPos(niv, (yyval.exp).d));
				}
#line 2029 "asin.c"
    break;

  case 65: /* expreSufi: PARA_ expre PARC_  */
#line 720 "src/asin.y"
                                {
					(yyval.exp) = (yyvsp[-1].exp);
				}
#line 2037 "asin.c"
    break;

  case 66: /* expreSufi: ID_  */
#line 725 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS((yyvsp[0].ident));
					(yyval.exp).t = sim.t;
					if (sim.t == T_ERROR) yyerror("Objeto no declarado.");
					else {
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 2055 "asin.c"
    break;

  case 67: /* expreSufi: ID_ CORA_ expre CORC_  */
#line 740 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS((yyvsp[-3].ident));
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
						(yyval.exp).t = T_ERROR;
					}
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
						(yyval.exp).t = T_ERROR;
					} else if ((yyvsp[-1].exp).t != T_ENTERO) {
						if ((yyvsp[-1].exp).t != T_ERROR) yyerror("El índice del array no es un entero.");
						(yyval.exp).t = T_ERROR;
					} else {
						DIM dim = obtTdA(sim.ref);
						(yyval.exp).t = dim.telem;
						
						// --- GENERACIÓN DE CÓDIGO:

						(yyval.exp).d = creaVarTemp();
						emite(EAV, crArgPos(sim.n, sim.d), crArgPos(niv, (yyvsp[-1].exp).d), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 2084 "asin.c"
    break;

  case 68: /* $@12: %empty  */
#line 766 "src/asin.y"
                                {
					// --- GENERACIÓN DE CÓDIGO:
					
					// Creamos un hueco para el valor de retorno encima del RA actual:
					emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(TALLA_TIPO_SIMPLE));
				}
#line 2095 "asin.c"
    break;

  case 69: /* expreSufi: ID_ $@12 PARA_ paramAct PARC_  */
#line 774 "src/asin.y"
                                {
					// --- COMPROBACIÓN DE ERRORES:

					SIMB sim = obtTdS((yyvsp[-4].ident));
					if (sim.t == T_ERROR) {
						yyerror("Función no declarada.");
						(yyval.exp).t = T_ERROR;
					} else if (cmpDom(sim.ref, (yyvsp[-1].cent)) == FALSE) {
						yyerror("Los parámetros aportados no coinciden con el dominio de la función.");
						(yyval.exp).t = T_ERROR;
					} else {
						INF inf = obtTdD(sim.ref);
						(yyval.exp).t = inf.tipo;
						
						// --- GENERACIÓN DE CÓDIGO:
					
						// Llamamos a la función de identificador $1:
						emite(CALL, crArgNul(), crArgNul(), crArgEtq(sim.d));
						
						// Una vez nos devuelve el control, desapilamos el segmento de parámetros de dicha función:
						emite(DECTOP, crArgNul(), crArgNul(), crArgEnt(inf.tsp));
						
						// Desapilamos el valor de retorno de la función anterior y lo guardamos en $$:
						(yyval.exp).d = creaVarTemp();
						emite(EPOP, crArgNul(), crArgNul(), crArgPos(niv, (yyval.exp).d));
					}
				}
#line 2127 "asin.c"
    break;

  case 70: /* paramAct: %empty  */
#line 805 "src/asin.y"
                                {
					(yyval.cent) = insTdD(-1, T_VACIO);
				}
#line 2135 "asin.c"
    break;

  case 71: /* paramAct: listParamAct  */
#line 810 "src/asin.y"
                                {
					// Nos guardamos la referencia de la tabla de dominios en 'paramAct':
					(yyval.cent) = (yyvsp[0].cent);
				}
#line 2144 "asin.c"
    break;

  case 72: /* listParamAct: expre  */
#line 818 "src/asin.y"
                                {
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					(yyval.cent) = insTdD(-1, (yyvsp[0].exp).t);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Apilamos el parámetro actual:
					emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[0].exp).d));
				}
#line 2159 "asin.c"
    break;

  case 73: /* listParamAct: expre COMA_ listParamAct  */
#line 830 "src/asin.y"
                                {
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamAct':
					(yyval.cent) = insTdD((yyvsp[0].cent), (yyvsp[-2].exp).t);
					
					// --- GENERACIÓN DE CÓDIGO:
					
					// Apilamos el parámetro actual:
					emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[-2].exp).d));
				}
#line 2173 "asin.c"
    break;

  case 74: /* opLogic: AND_  */
#line 842 "src/asin.y"
                                        { (yyval.cent) = EMULT; }
#line 2179 "asin.c"
    break;

  case 75: /* opLogic: OR_  */
#line 843 "src/asin.y"
                                                { (yyval.cent) = ESUM; }
#line 2185 "asin.c"
    break;

  case 76: /* opIgual: IGUAL_  */
#line 846 "src/asin.y"
                                        { (yyval.cent) = EIGUAL; }
#line 2191 "asin.c"
    break;

  case 77: /* opIgual: NOIGUAL_  */
#line 847 "src/asin.y"
                                                { (yyval.cent) = EDIST; }
#line 2197 "asin.c"
    break;

  case 78: /* opRel: MAYOR_  */
#line 850 "src/asin.y"
                                        { (yyval.cent) = EMAY; }
#line 2203 "asin.c"
    break;

  case 79: /* opRel: MENOR_  */
#line 851 "src/asin.y"
                                                { (yyval.cent) = EMEN; }
#line 2209 "asin.c"
    break;

  case 80: /* opRel: MAYIG_  */
#line 852 "src/asin.y"
                                                { (yyval.cent) = EMAYEQ; }
#line 2215 "asin.c"
    break;

  case 81: /* opRel: MENIG_  */
#line 853 "src/asin.y"
                                                { (yyval.cent) = EMENEQ; }
#line 2221 "asin.c"
    break;

  case 82: /* opAd: MAS_  */
#line 856 "src/asin.y"
                                        { (yyval.cent) = ESUM; }
#line 2227 "asin.c"
    break;

  case 83: /* opAd: MENOS_  */
#line 857 "src/asin.y"
                                                { (yyval.cent) = EDIF	; }
#line 2233 "asin.c"
    break;

  case 84: /* opMul: POR_  */
#line 860 "src/asin.y"
                                        { (yyval.cent) = EMULT; }
#line 2239 "asin.c"
    break;

  case 85: /* opMul: DIV_  */
#line 861 "src/asin.y"
                                                { (yyval.cent) = EDIVI; }
#line 2245 "asin.c"
    break;

  case 86: /* opUna: MAS_  */
#line 864 "src/asin.y"
                                        { (yyval.cent) = 1; }
#line 2251 "asin.c"
    break;

  case 87: /* opUna: MENOS_  */
#line 865 "src/asin.y"
                                                { (yyval.cent) = -1; }
#line 2257 "asin.c"
    break;

  case 88: /* opUna: NOT_  */
#line 866 "src/asin.y"
                                                { (yyval.cent) = FALSE; }
#line 2263 "asin.c"
    break;


#line 2267 "asin.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 868 "src/asin.y"

