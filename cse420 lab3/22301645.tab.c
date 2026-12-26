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
#line 1 "22301645.y"


#include "symbol_table.h"
#include <cstdlib>
#include <fstream> // output ke file e redirect kore console theke 
#include <sstream>

#define YYSTYPE symbol_info*

extern FILE *yyin;
int yyparse(void);
int yylex(void);
extern YYSTYPE yylval;

symbol_table* st    = NULL;   // symbol table er pointer 
int bucket_size     = 20;     //sybol table er bucket size
int lines           = 1;      //source code er line track kore 
int error_count     = 0;      // semnatic error count kore 

ofstream outlog;  // output file toiri kore 
ofstream outerr;  // error file toiri kore 

string current_decl_type;            //ex - int ba float , kintu current ta 
vector<pair<string,int>>    pending_declarations; //variable declaration store kore temporarily : array size=0 taile normal variable 
vector<pair<string,string>> current_param_list;   // function parameter information temporarily store kore (type ar name)

// eta semantic error message print kore 
void semantic_error(const string& msg)
{
    outerr << "At line no: " << lines << " " << msg << endl << endl;
    outlog << "At line no: " << lines << " " << msg << endl << endl;
    error_count++;
}

bool types_compatible(const string& lhs, const string& rhs)
{
    if(lhs == "error" || rhs == "error") return true; // already errored jekono ekta
    if(lhs == rhs) return true;
    if(lhs == "float" && rhs == "int") return true;   // int->float e convert kora jay/promote kora jay
    return false;
}

string resolve_arith_type(const string& t1, const string& t2)
{
    if(t1 == "error" || t2 == "error") return "error";
    if(t1 == "float" || t2 == "float") return "float";
    return "int";
}

//default parser error handler : eta Bison er 
void yyerror(char *s)
{
    outlog << "At line " << lines << " " << s << endl << endl;
}


#line 128 "22301645.tab.c"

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

#include "22301645.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IF = 3,                         /* IF  */
  YYSYMBOL_ELSE = 4,                       /* ELSE  */
  YYSYMBOL_FOR = 5,                        /* FOR  */
  YYSYMBOL_WHILE = 6,                      /* WHILE  */
  YYSYMBOL_DO = 7,                         /* DO  */
  YYSYMBOL_BREAK = 8,                      /* BREAK  */
  YYSYMBOL_INT = 9,                        /* INT  */
  YYSYMBOL_CHAR = 10,                      /* CHAR  */
  YYSYMBOL_FLOAT = 11,                     /* FLOAT  */
  YYSYMBOL_DOUBLE = 12,                    /* DOUBLE  */
  YYSYMBOL_VOID = 13,                      /* VOID  */
  YYSYMBOL_RETURN = 14,                    /* RETURN  */
  YYSYMBOL_SWITCH = 15,                    /* SWITCH  */
  YYSYMBOL_CASE = 16,                      /* CASE  */
  YYSYMBOL_DEFAULT = 17,                   /* DEFAULT  */
  YYSYMBOL_CONTINUE = 18,                  /* CONTINUE  */
  YYSYMBOL_PRINTLN = 19,                   /* PRINTLN  */
  YYSYMBOL_ADDOP = 20,                     /* ADDOP  */
  YYSYMBOL_MULOP = 21,                     /* MULOP  */
  YYSYMBOL_INCOP = 22,                     /* INCOP  */
  YYSYMBOL_DECOP = 23,                     /* DECOP  */
  YYSYMBOL_RELOP = 24,                     /* RELOP  */
  YYSYMBOL_ASSIGNOP = 25,                  /* ASSIGNOP  */
  YYSYMBOL_LOGICOP = 26,                   /* LOGICOP  */
  YYSYMBOL_NOT = 27,                       /* NOT  */
  YYSYMBOL_LPAREN = 28,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 29,                    /* RPAREN  */
  YYSYMBOL_LCURL = 30,                     /* LCURL  */
  YYSYMBOL_RCURL = 31,                     /* RCURL  */
  YYSYMBOL_LTHIRD = 32,                    /* LTHIRD  */
  YYSYMBOL_RTHIRD = 33,                    /* RTHIRD  */
  YYSYMBOL_COMMA = 34,                     /* COMMA  */
  YYSYMBOL_SEMICOLON = 35,                 /* SEMICOLON  */
  YYSYMBOL_CONST_INT = 36,                 /* CONST_INT  */
  YYSYMBOL_CONST_FLOAT = 37,               /* CONST_FLOAT  */
  YYSYMBOL_ID = 38,                        /* ID  */
  YYSYMBOL_LOWER_THAN_ELSE = 39,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_YYACCEPT = 40,                  /* $accept  */
  YYSYMBOL_start = 41,                     /* start  */
  YYSYMBOL_program = 42,                   /* program  */
  YYSYMBOL_unit = 43,                      /* unit  */
  YYSYMBOL_func_definition = 44,           /* func_definition  */
  YYSYMBOL_45_1 = 45,                      /* $@1  */
  YYSYMBOL_46_2 = 46,                      /* $@2  */
  YYSYMBOL_parameter_list = 47,            /* parameter_list  */
  YYSYMBOL_compound_statement = 48,        /* compound_statement  */
  YYSYMBOL_scope_block = 49,               /* scope_block  */
  YYSYMBOL_50_3 = 50,                      /* $@3  */
  YYSYMBOL_51_4 = 51,                      /* $@4  */
  YYSYMBOL_var_declaration = 52,           /* var_declaration  */
  YYSYMBOL_type_specifier = 53,            /* type_specifier  */
  YYSYMBOL_declaration_list = 54,          /* declaration_list  */
  YYSYMBOL_statements = 55,                /* statements  */
  YYSYMBOL_statement = 56,                 /* statement  */
  YYSYMBOL_expression_statement = 57,      /* expression_statement  */
  YYSYMBOL_variable = 58,                  /* variable  */
  YYSYMBOL_expression = 59,                /* expression  */
  YYSYMBOL_logic_expression = 60,          /* logic_expression  */
  YYSYMBOL_rel_expression = 61,            /* rel_expression  */
  YYSYMBOL_simple_expression = 62,         /* simple_expression  */
  YYSYMBOL_term = 63,                      /* term  */
  YYSYMBOL_unary_expression = 64,          /* unary_expression  */
  YYSYMBOL_factor = 65,                    /* factor  */
  YYSYMBOL_argument_list = 66,             /* argument_list  */
  YYSYMBOL_arguments = 67                  /* arguments  */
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
typedef yytype_int8 yy_state_t;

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
#define YYFINAL  10
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   220

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  40
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  28
/* YYNRULES -- Number of rules.  */
#define YYNRULES  67
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  123

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   294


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
      35,    36,    37,    38,    39
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    74,    74,    82,    88,    96,   102,   115,   114,   174,
     173,   206,   213,   220,   228,   240,   246,   258,   257,   272,
     271,   291,   332,   340,   348,   359,   366,   374,   381,   392,
     398,   406,   412,   418,   424,   430,   436,   442,   448,   461,
     469,   475,   484,   508,   537,   543,   566,   572,   581,   587,
     596,   602,   612,   618,   651,   657,   663,   676,   682,   731,
     737,   743,   749,   755,   764,   771,   778,   786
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
  "\"end of file\"", "error", "\"invalid token\"", "IF", "ELSE", "FOR",
  "WHILE", "DO", "BREAK", "INT", "CHAR", "FLOAT", "DOUBLE", "VOID",
  "RETURN", "SWITCH", "CASE", "DEFAULT", "CONTINUE", "PRINTLN", "ADDOP",
  "MULOP", "INCOP", "DECOP", "RELOP", "ASSIGNOP", "LOGICOP", "NOT",
  "LPAREN", "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", "COMMA",
  "SEMICOLON", "CONST_INT", "CONST_FLOAT", "ID", "LOWER_THAN_ELSE",
  "$accept", "start", "program", "unit", "func_definition", "$@1", "$@2",
  "parameter_list", "compound_statement", "scope_block", "$@3", "$@4",
  "var_declaration", "type_specifier", "declaration_list", "statements",
  "statement", "expression_statement", "variable", "expression",
  "logic_expression", "rel_expression", "simple_expression", "term",
  "unary_expression", "factor", "argument_list", "arguments", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-72)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-20)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      12,   -72,   -72,   -72,    18,    12,   -72,   -72,   -72,   -12,
     -72,   -72,    -8,    -6,     6,     2,     1,   -72,   -72,   -20,
       5,    23,    13,    29,   -72,    12,   -72,   -72,    27,    74,
     -72,    29,    36,    45,    58,    61,    62,    33,    63,    33,
      33,    33,    64,   -72,   -72,   -72,   -72,    -1,   -72,   -72,
      54,   110,   -72,   -72,    59,    65,   -72,    70,    16,    76,
     -72,   -72,   -72,   -72,   -72,    33,    30,    33,    68,    60,
      32,   -72,   -72,    77,   182,    83,    33,    33,    67,   -72,
     -72,   -72,   -72,    33,   -72,    33,    33,    33,    33,    78,
      30,    79,   -72,    88,   -72,   146,   -72,   -72,    89,    86,
      92,   -72,   -72,    76,   102,   -72,   182,    33,   182,    91,
     -72,   -72,    33,   -72,   123,    99,   -72,   -72,   -72,   182,
     182,   -72,   -72
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    22,    23,    24,     0,     2,     4,     6,     5,     0,
       1,     3,    27,     0,     0,     0,     0,    21,     9,     0,
      14,     0,    25,     0,     7,     0,    13,    28,     0,     0,
      10,     0,    12,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    17,    16,    40,    60,    61,    42,    33,    31,
       0,     0,    29,    32,    57,     0,    44,    46,    48,    50,
      52,    56,     8,    11,    26,     0,     0,     0,     0,     0,
      57,    54,    55,     0,     0,     0,    65,     0,    27,    15,
      30,    62,    63,     0,    41,     0,     0,     0,     0,     0,
       0,     0,    39,     0,    59,     0,    20,    67,     0,    64,
       0,    45,    47,    51,    49,    53,     0,     0,     0,     0,
      18,    58,     0,    43,    35,     0,    37,    38,    66,     0,
       0,    36,    34
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -72,   -72,   -72,   126,   -72,   -72,   -72,   -72,   101,   -72,
     -72,   -72,    11,     8,   -72,    69,   -44,   -56,   -39,   -35,
     -71,    48,    47,    49,   -36,   -72,   -72,   -72
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     4,     5,     6,     7,    31,    23,    19,    30,    48,
      74,    75,    49,    50,    13,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    98,    99
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      70,    70,    68,    71,    72,    97,    73,    80,     9,    24,
      90,     8,   101,     9,    25,     1,     8,     2,    10,     3,
      14,     1,    20,     2,    15,     3,    12,    76,    16,    17,
      89,    77,    91,    32,   107,    18,    86,    70,    21,    22,
      87,   118,   100,    26,    70,    28,    70,    70,    70,    70,
      39,    80,   105,    39,    81,    82,    27,    40,    41,    29,
      40,    41,   114,    33,   116,    44,    45,    46,    47,    45,
      46,    47,   115,    70,    63,   121,   122,    34,    64,    35,
      36,    81,    82,     1,    83,     2,    65,     3,    37,    66,
      67,    69,    78,    38,    39,   -19,    85,    88,    93,    15,
      84,    40,    41,    92,    42,    43,    94,   106,   108,    44,
      45,    46,    47,    34,    96,    35,    36,   109,   111,     1,
     112,     2,    86,     3,    37,   113,   117,   119,   120,    38,
      39,    11,    62,   102,   104,   103,     0,    40,    41,     0,
      42,    79,     0,    95,     0,    44,    45,    46,    47,    34,
       0,    35,    36,     0,     0,     1,     0,     2,     0,     3,
      37,     0,     0,     0,     0,    38,    39,     0,     0,     0,
       0,     0,     0,    40,    41,     0,    42,   110,     0,     0,
       0,    44,    45,    46,    47,    34,     0,    35,    36,     0,
       0,     1,     0,     2,     0,     3,    37,     0,     0,     0,
       0,    38,    39,     0,     0,     0,     0,     0,     0,    40,
      41,     0,    42,     0,     0,     0,     0,    44,    45,    46,
      47
};

static const yytype_int8 yycheck[] =
{
      39,    40,    37,    39,    40,    76,    41,    51,     0,    29,
      66,     0,    83,     5,    34,     9,     5,    11,     0,    13,
      28,     9,    14,    11,    32,    13,    38,    28,    34,    35,
      65,    32,    67,    25,    90,    29,    20,    76,    36,    38,
      24,   112,    77,    38,    83,    32,    85,    86,    87,    88,
      20,    95,    88,    20,    22,    23,    33,    27,    28,    30,
      27,    28,   106,    36,   108,    35,    36,    37,    38,    36,
      37,    38,   107,   112,    38,   119,   120,     3,    33,     5,
       6,    22,    23,     9,    25,    11,    28,    13,    14,    28,
      28,    28,    38,    19,    20,    31,    26,    21,    38,    32,
      35,    27,    28,    35,    30,    31,    29,    29,    29,    35,
      36,    37,    38,     3,    31,     5,     6,    29,    29,     9,
      34,    11,    20,    13,    14,    33,    35,     4,    29,    19,
      20,     5,    31,    85,    87,    86,    -1,    27,    28,    -1,
      30,    31,    -1,    74,    -1,    35,    36,    37,    38,     3,
      -1,     5,     6,    -1,    -1,     9,    -1,    11,    -1,    13,
      14,    -1,    -1,    -1,    -1,    19,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    27,    28,    -1,    30,    31,    -1,    -1,
      -1,    35,    36,    37,    38,     3,    -1,     5,     6,    -1,
      -1,     9,    -1,    11,    -1,    13,    14,    -1,    -1,    -1,
      -1,    19,    20,    -1,    -1,    -1,    -1,    -1,    -1,    27,
      28,    -1,    30,    -1,    -1,    -1,    -1,    35,    36,    37,
      38
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     9,    11,    13,    41,    42,    43,    44,    52,    53,
       0,    43,    38,    54,    28,    32,    34,    35,    29,    47,
      53,    36,    38,    46,    29,    34,    38,    33,    32,    30,
      48,    45,    53,    36,     3,     5,     6,    14,    19,    20,
      27,    28,    30,    31,    35,    36,    37,    38,    49,    52,
      53,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    48,    38,    33,    28,    28,    28,    59,    28,
      58,    64,    64,    59,    50,    51,    28,    32,    38,    31,
      56,    22,    23,    25,    35,    26,    20,    24,    21,    59,
      57,    59,    35,    38,    29,    55,    31,    60,    66,    67,
      59,    60,    61,    63,    62,    64,    29,    57,    29,    29,
      31,    29,    34,    33,    56,    59,    56,    35,    60,     4,
      29,    56,    56
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    40,    41,    42,    42,    43,    43,    45,    44,    46,
      44,    47,    47,    47,    47,    48,    48,    50,    49,    51,
      49,    52,    53,    53,    53,    54,    54,    54,    54,    55,
      55,    56,    56,    56,    56,    56,    56,    56,    56,    56,
      57,    57,    58,    58,    59,    59,    60,    60,    61,    61,
      62,    62,    63,    63,    64,    64,    64,    65,    65,    65,
      65,    65,    65,    65,    66,    66,    67,    67
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     1,     0,     7,     0,
       6,     4,     3,     2,     1,     3,     2,     0,     4,     0,
       3,     3,     1,     1,     1,     3,     6,     1,     4,     1,
       2,     1,     1,     1,     7,     5,     7,     5,     5,     3,
       1,     2,     1,     4,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     3,     2,     2,     1,     1,     4,     3,
       1,     1,     2,     2,     1,     0,     3,     1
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
  case 2: /* start: program  */
#line 75 "22301645.y"
    {
        outlog << "At line no: " << lines << " start : program " << endl << endl;
        outlog << "Symbol Table" << endl << endl;
        st->print_all_scopes(outlog);    //print all current scope and symmbol 
    }
#line 1288 "22301645.tab.c"
    break;

  case 3: /* program: program unit  */
#line 83 "22301645.y"
    {
        outlog << "At line no: " << lines << " program : program unit " << endl << endl;
        outlog << yyvsp[-1]->get_name()+"\n"+yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[-1]->get_name()+"\n"+yyvsp[0]->get_name(), "program");
    }
#line 1298 "22301645.tab.c"
    break;

  case 4: /* program: unit  */
#line 89 "22301645.y"
    {
        outlog << "At line no: " << lines << " program : unit " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), "program");
    }
#line 1308 "22301645.tab.c"
    break;

  case 5: /* unit: var_declaration  */
#line 97 "22301645.y"
     {
        outlog << "At line no: " << lines << " unit : var_declaration " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;      //get_name() gives the stored text of that declaration.
        yyval = new symbol_info(yyvsp[0]->get_name(), "unit");
     }
#line 1318 "22301645.tab.c"
    break;

  case 6: /* unit: func_definition  */
#line 103 "22301645.y"
     {
        outlog << "At line no: " << lines << " unit : func_definition " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), "unit");
     }
#line 1328 "22301645.tab.c"
    break;

  case 7: /* $@1: %empty  */
#line 115 "22301645.y"
        {
            symbol_info* existing = st->lookup_in_current_scope(yyvsp[-3]->get_name());  //check kore current scope e function er naam ta ekhon ase naki
            if(existing != NULL) {
                semantic_error("Multiple declaration of function " + yyvsp[-3]->get_name());  // because same name er function aki scope e declare kora jabe na 
            } else {

                // funct ta exist na korle ager theke, notun symbol banabo 
                symbol_info* func_sym = new symbol_info(yyvsp[-3]->get_name(), yyvsp[-4]->get_name());
                //define kore dey function eta, variable na je 
                func_sym->set_symbol_category("function");
                func_sym->set_data_type(yyvsp[-4]->get_name());
                func_sym->set_param_count(current_param_list.size());
                string param_det;
                for(int i = 0; i < (int)current_param_list.size(); i++) {
                    func_sym->add_param_type(current_param_list[i].first);
                    if(i > 0) param_det += ", ";
                    param_det += current_param_list[i].first;
                    if(current_param_list[i].second != "_dummy" && current_param_list[i].second != "")  // paramter er name ta ashol ki na check kore before storing 
                        param_det += " " + current_param_list[i].second;
                }
                func_sym->set_param_details(param_det);
                st->insert(func_sym);   //notun function ta ke  symbol table e insert kore - complier knows this function exits
            }

            // because notun function call korle shetar bhitor jai ase na keno sheta notun scope er ontorbhukto hoye jay
            st->enter_scope();
            outlog << "New ScopeTable with ID " << st->get_current_scope_id() << " created" << endl << endl;

            //shob koyta parameter upor loop chalay
            for(int i = 0; i < (int)current_param_list.size(); i++) {
                string pname = current_param_list[i].second;
                if(pname != "_dummy" && pname != "") {  // continue korbe only if naam ta shottikarer hoy
                    symbol_info* existing_p = st->lookup_in_current_scope(pname);
                    if(existing_p != NULL) {
                        semantic_error("Multiple declaration of variable " + pname + " in parameter of " + yyvsp[-3]->get_name());
                    } else {
                        symbol_info* p_sym = new symbol_info(pname, "");
                        p_sym->set_symbol_category("variable"); //explicitly variable e karon function er bhitor variable er moto behave kore parameter ra
                        p_sym->set_data_type(current_param_list[i].first);
                        st->insert(p_sym);
                    }
                }
            }
        }
#line 1377 "22301645.tab.c"
    break;

  case 8: /* func_definition: type_specifier ID LPAREN parameter_list RPAREN $@1 compound_statement  */
#line 162 "22301645.y"
        {
            outlog << "At line no: " << lines << " func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement " << endl << endl;
            outlog << yyvsp[-6]->get_name() << " " << yyvsp[-5]->get_name() << "(" + yyvsp[-3]->get_name() + ")\n" << yyvsp[0]->get_name() << endl << endl;   //7 hocche function body niye deal kore 

            st->print_all_scopes(outlog);  //function scope er kaaj shesh hoile scope erase korar age print dewar uddessho greater visbility
            outlog << "Scopetable with ID " << st->get_current_scope_id() << " removed" << endl << endl;
            st->exit_scope();

            yyval = new symbol_info(yyvsp[-6]->get_name()+" "+yyvsp[-5]->get_name()+"("+yyvsp[-3]->get_name()+")\n"+yyvsp[0]->get_name(), "func_def");
        }
#line 1392 "22301645.tab.c"
    break;

  case 9: /* $@2: %empty  */
#line 174 "22301645.y"
        {
            current_param_list.clear();
            symbol_info* existing = st->lookup_in_current_scope(yyvsp[-2]->get_name());
            if(existing != NULL) {
                semantic_error("Multiple declaration of function " + yyvsp[-2]->get_name());
            } else {
                symbol_info* func_sym = new symbol_info(yyvsp[-2]->get_name(), yyvsp[-3]->get_name());
                func_sym->set_symbol_category("function");
                func_sym->set_data_type(yyvsp[-3]->get_name());
                func_sym->set_param_count(0);
                func_sym->set_param_details("");
                st->insert(func_sym);
            }

            st->enter_scope();
            outlog << "New ScopeTable with ID " << st->get_current_scope_id() << " created" << endl << endl;
        }
#line 1414 "22301645.tab.c"
    break;

  case 10: /* func_definition: type_specifier ID LPAREN RPAREN $@2 compound_statement  */
#line 193 "22301645.y"
        {
            outlog << "At line no: " << lines << " func_definition : type_specifier ID LPAREN RPAREN compound_statement " << endl << endl;
            outlog << yyvsp[-5]->get_name() << " " << yyvsp[-4]->get_name() << "()\n" << yyvsp[0]->get_name() << endl << endl;

            st->print_all_scopes(outlog);
            outlog << "Scopetable with ID " << st->get_current_scope_id() << " removed" << endl << endl;
            st->exit_scope();

            yyval = new symbol_info(yyvsp[-5]->get_name()+" "+yyvsp[-4]->get_name()+"()\n"+yyvsp[0]->get_name(), "func_def");
        }
#line 1429 "22301645.tab.c"
    break;

  case 11: /* parameter_list: parameter_list COMMA type_specifier ID  */
#line 207 "22301645.y"
        {
            outlog << "At line no: " << lines << " parameter_list : parameter_list COMMA type_specifier ID " << endl << endl;
            outlog << yyvsp[-3]->get_name() << "," << yyvsp[-1]->get_name() << " " << yyvsp[0]->get_name() << endl << endl;
            current_param_list.push_back(make_pair(yyvsp[-1]->get_name(), yyvsp[0]->get_name()));
            yyval = new symbol_info(yyvsp[-3]->get_name()+","+yyvsp[-1]->get_name()+" "+yyvsp[0]->get_name(), "param_list");
        }
#line 1440 "22301645.tab.c"
    break;

  case 12: /* parameter_list: parameter_list COMMA type_specifier  */
#line 214 "22301645.y"
        {
            outlog << "At line no: " << lines << " parameter_list : parameter_list COMMA type_specifier " << endl << endl;
            outlog << yyvsp[-2]->get_name() << "," << yyvsp[0]->get_name() << endl << endl;
            current_param_list.push_back(make_pair(yyvsp[0]->get_name(), "_dummy"));
            yyval = new symbol_info(yyvsp[-2]->get_name()+","+yyvsp[0]->get_name(), "param_list");
        }
#line 1451 "22301645.tab.c"
    break;

  case 13: /* parameter_list: type_specifier ID  */
#line 221 "22301645.y"
        {
            outlog << "At line no: " << lines << " parameter_list : type_specifier ID " << endl << endl;
            outlog << yyvsp[-1]->get_name() << " " << yyvsp[0]->get_name() << endl << endl;
            current_param_list.clear();
            current_param_list.push_back(make_pair(yyvsp[-1]->get_name(), yyvsp[0]->get_name()));
            yyval = new symbol_info(yyvsp[-1]->get_name()+" "+yyvsp[0]->get_name(), "param_list");
        }
#line 1463 "22301645.tab.c"
    break;

  case 14: /* parameter_list: type_specifier  */
#line 229 "22301645.y"
        {
            outlog << "At line no: " << lines << " parameter_list : type_specifier " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            current_param_list.clear();
            current_param_list.push_back(make_pair(yyvsp[0]->get_name(), "_dummy"));
            yyval = new symbol_info(yyvsp[0]->get_name(), "param_list");
        }
#line 1475 "22301645.tab.c"
    break;

  case 15: /* compound_statement: LCURL statements RCURL  */
#line 241 "22301645.y"
      {
        outlog << "At line no: " << lines << " compound_statement : LCURL statements RCURL " << endl << endl;
        outlog << "{\n" + yyvsp[-1]->get_name() + "\n}" << endl << endl;
        yyval = new symbol_info("{\n"+yyvsp[-1]->get_name()+"\n}", "comp_stmnt");
      }
#line 1485 "22301645.tab.c"
    break;

  case 16: /* compound_statement: LCURL RCURL  */
#line 247 "22301645.y"
      {
        outlog << "At line no: " << lines << " compound_statement : LCURL RCURL " << endl << endl;
        outlog << "{\n}" << endl << endl;
        yyval = new symbol_info("{\n}", "comp_stmnt");
      }
#line 1495 "22301645.tab.c"
    break;

  case 17: /* $@3: %empty  */
#line 258 "22301645.y"
      {
        st->enter_scope();
        outlog << "New ScopeTable with ID " << st->get_current_scope_id() << " created" << endl << endl;
      }
#line 1504 "22301645.tab.c"
    break;

  case 18: /* scope_block: LCURL $@3 statements RCURL  */
#line 263 "22301645.y"
      {
        outlog << "At line no: " << lines << " compound_statement : LCURL statements RCURL " << endl << endl;
        outlog << "{\n" + yyvsp[-1]->get_name() + "\n}" << endl << endl;
        st->print_all_scopes(outlog);
        outlog << "Scopetable with ID " << st->get_current_scope_id() << " removed" << endl << endl;
        st->exit_scope();
        yyval = new symbol_info("{\n"+yyvsp[-1]->get_name()+"\n}", "comp_stmnt");
      }
#line 1517 "22301645.tab.c"
    break;

  case 19: /* $@4: %empty  */
#line 272 "22301645.y"
      {
        st->enter_scope();
        outlog << "New ScopeTable with ID " << st->get_current_scope_id() << " created" << endl << endl;
      }
#line 1526 "22301645.tab.c"
    break;

  case 20: /* scope_block: LCURL $@4 RCURL  */
#line 277 "22301645.y"
      {
        outlog << "At line no: " << lines << " compound_statement : LCURL RCURL " << endl << endl;
        outlog << "{\n}" << endl << endl;
        st->print_all_scopes(outlog);
        outlog << "Scopetable with ID " << st->get_current_scope_id() << " removed" << endl << endl;
        st->exit_scope();
        yyval = new symbol_info("{\n}", "comp_stmnt");
      }
#line 1539 "22301645.tab.c"
    break;

  case 21: /* var_declaration: type_specifier declaration_list SEMICOLON  */
#line 292 "22301645.y"
         {
            outlog << "At line no: " << lines << " var_declaration : type_specifier declaration_list SEMICOLON " << endl << endl;
            outlog << yyvsp[-2]->get_name() << " " << yyvsp[-1]->get_name() << ";" << endl << endl;

            
            if(current_decl_type == "void") {
                semantic_error("variable type can not be void ");
                yyval = new symbol_info(yyvsp[-2]->get_name()+" "+yyvsp[-1]->get_name()+";", "var_dec");

                // parser needs to continue working even after seeing a semantic error
            } else {

            for(int i = 0; i < (int)pending_declarations.size(); i++) {
                string n      = pending_declarations[i].first;
                int    arr_sz = pending_declarations[i].second;

                symbol_info* existing = st->lookup_in_current_scope(n);
                if(existing != NULL) {
                    semantic_error("Multiple declaration of variable " + n);
                    continue;
                    //variable ta tokhon 2nd time ar assign korena , prothom tai validate kora hoy 
                }
           //else block eta
                symbol_info* sym = new symbol_info(n, "");
                sym->set_data_type(current_decl_type);
                if(arr_sz > 0) {
                    sym->set_symbol_category("array");
                    sym->set_array_size(arr_sz);
                } else {
                    sym->set_symbol_category("variable");
                }
                st->insert(sym);
            }

            yyval = new symbol_info(yyvsp[-2]->get_name()+" "+yyvsp[-1]->get_name()+";", "var_dec");
            }
         }
#line 1581 "22301645.tab.c"
    break;

  case 22: /* type_specifier: INT  */
#line 333 "22301645.y"
        {
            outlog << "At line no: " << lines << " type_specifier : INT " << endl << endl;
            outlog << "int" << endl << endl;
            current_decl_type = "int";
            pending_declarations.clear();
            yyval = new symbol_info("int", "type");
        }
#line 1593 "22301645.tab.c"
    break;

  case 23: /* type_specifier: FLOAT  */
#line 341 "22301645.y"
        {
            outlog << "At line no: " << lines << " type_specifier : FLOAT " << endl << endl;
            outlog << "float" << endl << endl;
            current_decl_type = "float";
            pending_declarations.clear();
            yyval = new symbol_info("float", "type");
        }
#line 1605 "22301645.tab.c"
    break;

  case 24: /* type_specifier: VOID  */
#line 349 "22301645.y"
        {
            outlog << "At line no: " << lines << " type_specifier : VOID " << endl << endl;
            outlog << "void" << endl << endl;
            current_decl_type = "void";
            pending_declarations.clear();
            yyval = new symbol_info("void", "type");
        }
#line 1617 "22301645.tab.c"
    break;

  case 25: /* declaration_list: declaration_list COMMA ID  */
#line 360 "22301645.y"
          {
            outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID " << endl << endl;
            outlog << yyvsp[-2]->get_name() + "," << yyvsp[0]->get_name() << endl << endl;
            pending_declarations.push_back(make_pair(yyvsp[0]->get_name(), 0));
            yyval = new symbol_info(yyvsp[-2]->get_name()+","+yyvsp[0]->get_name(), "decl_list");
          }
#line 1628 "22301645.tab.c"
    break;

  case 26: /* declaration_list: declaration_list COMMA ID LTHIRD CONST_INT RTHIRD  */
#line 367 "22301645.y"
          {
            outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD " << endl << endl;
            outlog << yyvsp[-5]->get_name() + "," << yyvsp[-3]->get_name() << "[" << yyvsp[-1]->get_name() << "]" << endl << endl;
            int sz = atoi(yyvsp[-1]->get_name().c_str());     // etay array size converts from string to integer
            pending_declarations.push_back(make_pair(yyvsp[-3]->get_name(), sz));
            yyval = new symbol_info(yyvsp[-5]->get_name()+","+yyvsp[-3]->get_name()+"["+yyvsp[-1]->get_name()+"]", "decl_list");
          }
#line 1640 "22301645.tab.c"
    break;

  case 27: /* declaration_list: ID  */
#line 375 "22301645.y"
          {
            outlog << "At line no: " << lines << " declaration_list : ID " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            pending_declarations.push_back(make_pair(yyvsp[0]->get_name(), 0));
            yyval = new symbol_info(yyvsp[0]->get_name(), "decl_list");
          }
#line 1651 "22301645.tab.c"
    break;

  case 28: /* declaration_list: ID LTHIRD CONST_INT RTHIRD  */
#line 382 "22301645.y"
          {
            outlog << "At line no: " << lines << " declaration_list : ID LTHIRD CONST_INT RTHIRD " << endl << endl;
            outlog << yyvsp[-3]->get_name() << "[" << yyvsp[-1]->get_name() << "]" << endl << endl;
            int sz = atoi(yyvsp[-1]->get_name().c_str());
            pending_declarations.push_back(make_pair(yyvsp[-3]->get_name(), sz));
            yyval = new symbol_info(yyvsp[-3]->get_name()+"["+yyvsp[-1]->get_name()+"]", "decl_list");
          }
#line 1663 "22301645.tab.c"
    break;

  case 29: /* statements: statement  */
#line 393 "22301645.y"
       {
            outlog << "At line no: " << lines << " statements : statement " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), "stmnts");
       }
#line 1673 "22301645.tab.c"
    break;

  case 30: /* statements: statements statement  */
#line 399 "22301645.y"
       {
            outlog << "At line no: " << lines << " statements : statements statement " << endl << endl;
            outlog << yyvsp[-1]->get_name() << "\n" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[-1]->get_name()+"\n"+yyvsp[0]->get_name(), "stmnts");
       }
#line 1683 "22301645.tab.c"
    break;

  case 31: /* statement: var_declaration  */
#line 407 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : var_declaration " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), "stmnt");
      }
#line 1693 "22301645.tab.c"
    break;

  case 32: /* statement: expression_statement  */
#line 413 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : expression_statement " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), "stmnt");
      }
#line 1703 "22301645.tab.c"
    break;

  case 33: /* statement: scope_block  */
#line 419 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : compound_statement " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), "stmnt");
      }
#line 1713 "22301645.tab.c"
    break;

  case 34: /* statement: FOR LPAREN expression_statement expression_statement expression RPAREN statement  */
#line 425 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement " << endl << endl;
            outlog << "for(" << yyvsp[-4]->get_name() << yyvsp[-3]->get_name() << yyvsp[-2]->get_name() << ")\n" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info("for("+yyvsp[-4]->get_name()+yyvsp[-3]->get_name()+yyvsp[-2]->get_name()+")\n"+yyvsp[0]->get_name(), "stmnt");
      }
#line 1723 "22301645.tab.c"
    break;

  case 35: /* statement: IF LPAREN expression RPAREN statement  */
#line 431 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : IF LPAREN expression RPAREN statement " << endl << endl;
            outlog << "if(" << yyvsp[-2]->get_name() << ")\n" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info("if("+yyvsp[-2]->get_name()+")\n"+yyvsp[0]->get_name(), "stmnt");
      }
#line 1733 "22301645.tab.c"
    break;

  case 36: /* statement: IF LPAREN expression RPAREN statement ELSE statement  */
#line 437 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : IF LPAREN expression RPAREN statement ELSE statement " << endl << endl;
            outlog << "if(" << yyvsp[-4]->get_name() << ")\n" << yyvsp[-2]->get_name() << "\nelse\n" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info("if("+yyvsp[-4]->get_name()+")\n"+yyvsp[-2]->get_name()+"\nelse\n"+yyvsp[0]->get_name(), "stmnt");
      }
#line 1743 "22301645.tab.c"
    break;

  case 37: /* statement: WHILE LPAREN expression RPAREN statement  */
#line 443 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : WHILE LPAREN expression RPAREN statement " << endl << endl;
            outlog << "while(" << yyvsp[-2]->get_name() << ")\n" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info("while("+yyvsp[-2]->get_name()+")\n"+yyvsp[0]->get_name(), "stmnt");
      }
#line 1753 "22301645.tab.c"
    break;

  case 38: /* statement: PRINTLN LPAREN ID RPAREN SEMICOLON  */
#line 449 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : PRINTLN LPAREN ID RPAREN SEMICOLON " << endl << endl;
            outlog << "printf(" << yyvsp[-2]->get_name() << ");" << endl << endl;

          
            symbol_info* sym = st->lookup(yyvsp[-2]->get_name());
            if(sym == NULL) {
                semantic_error("Undeclared variable " + yyvsp[-2]->get_name());
            }

            yyval = new symbol_info("printf("+yyvsp[-2]->get_name()+");", "stmnt");
      }
#line 1770 "22301645.tab.c"
    break;

  case 39: /* statement: RETURN expression SEMICOLON  */
#line 462 "22301645.y"
      {
            outlog << "At line no: " << lines << " statement : RETURN expression SEMICOLON " << endl << endl;
            outlog << "return " << yyvsp[-1]->get_name() << ";" << endl << endl;
            yyval = new symbol_info("return "+yyvsp[-1]->get_name()+";", "stmnt");
      }
#line 1780 "22301645.tab.c"
    break;

  case 40: /* expression_statement: SEMICOLON  */
#line 470 "22301645.y"
            {
                outlog << "At line no: " << lines << " expression_statement : SEMICOLON " << endl << endl;
                outlog << ";" << endl << endl;
                yyval = new symbol_info(";", "expr_stmt");
            }
#line 1790 "22301645.tab.c"
    break;

  case 41: /* expression_statement: expression SEMICOLON  */
#line 476 "22301645.y"
            {
                outlog << "At line no: " << lines << " expression_statement : expression SEMICOLON " << endl << endl;
                outlog << yyvsp[-1]->get_name() << ";" << endl << endl;
                yyval = new symbol_info(yyvsp[-1]->get_name()+";", "expr_stmt");
            }
#line 1800 "22301645.tab.c"
    break;

  case 42: /* variable: ID  */
#line 485 "22301645.y"
      {
        outlog << "At line no: " << lines << " variable : ID " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;

        symbol_info* sym = st->lookup(yyvsp[0]->get_name());
        string res_type = "error"; // initially set as error unless validated 

        if(sym == NULL) {
            semantic_error("Undeclared variable " + yyvsp[0]->get_name());
        } else {
            string cat = sym->get_symbol_category();
           
            if(cat == "array") {
                semantic_error("variable is of array type : " + yyvsp[0]->get_name());
            } else if(cat == "function") {
                res_type = sym->get_data_type(); // will be caught at call site
            } else {
                res_type = sym->get_data_type();
            }
        }

        yyval = new symbol_info(yyvsp[0]->get_name(), res_type);
      }
#line 1828 "22301645.tab.c"
    break;

  case 43: /* variable: ID LTHIRD expression RTHIRD  */
#line 509 "22301645.y"
      {
        outlog << "At line no: " << lines << " variable : ID LTHIRD expression RTHIRD " << endl << endl;
        outlog << yyvsp[-3]->get_name() << "[" << yyvsp[-1]->get_name() << "]" << endl << endl;

        symbol_info* sym = st->lookup(yyvsp[-3]->get_name());
        string res_type = "error";

        if(sym == NULL) {
            semantic_error("Undeclared variable " + yyvsp[-3]->get_name());
        } else {
            string cat = sym->get_symbol_category();
           
            if(cat != "array") {
                semantic_error("variable is not of array type : " + yyvsp[-3]->get_name());
            } else {
                res_type = sym->get_data_type();
                
                if(yyvsp[-1]->get_type() != "int" && yyvsp[-1]->get_type() != "error") {
                    semantic_error("array index is not of integer type : " + yyvsp[-3]->get_name());
                }
            }
        }

        yyval = new symbol_info(yyvsp[-3]->get_name()+"["+yyvsp[-1]->get_name()+"]", res_type);
      }
#line 1858 "22301645.tab.c"
    break;

  case 44: /* expression: logic_expression  */
#line 538 "22301645.y"
       {
            outlog << "At line no: " << lines << " expression : logic_expression " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
       }
#line 1868 "22301645.tab.c"
    break;

  case 45: /* expression: variable ASSIGNOP logic_expression  */
#line 544 "22301645.y"
       {
            outlog << "At line no: " << lines << " expression : variable ASSIGNOP logic_expression " << endl << endl;
            outlog << yyvsp[-2]->get_name() << "=" << yyvsp[0]->get_name() << endl << endl;

            string ltype = yyvsp[-2]->get_type();
            string rtype = yyvsp[0]->get_type();
            string res_type = ltype;

            if(ltype != "error" && rtype != "error") {
                if(ltype == "int" && rtype == "float") {
                   
                    semantic_error("Warning: Assignment of float value into variable of integer type ");
                } else if(!types_compatible(ltype, rtype)) {
                    semantic_error("Type mismatch in assignment: " + ltype + " = " + rtype);
                }
            }

            yyval = new symbol_info(yyvsp[-2]->get_name()+"="+yyvsp[0]->get_name(), res_type);
       }
#line 1892 "22301645.tab.c"
    break;

  case 46: /* logic_expression: rel_expression  */
#line 567 "22301645.y"
         {
            outlog << "At line no: " << lines << " logic_expression : rel_expression " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
         }
#line 1902 "22301645.tab.c"
    break;

  case 47: /* logic_expression: rel_expression LOGICOP rel_expression  */
#line 573 "22301645.y"
         {
            outlog << "At line no: " << lines << " logic_expression : rel_expression LOGICOP rel_expression " << endl << endl;
            outlog << yyvsp[-2]->get_name() << yyvsp[-1]->get_name() << yyvsp[0]->get_name() << endl << endl;
           
            yyval = new symbol_info(yyvsp[-2]->get_name()+yyvsp[-1]->get_name()+yyvsp[0]->get_name(), "int");
         }
#line 1913 "22301645.tab.c"
    break;

  case 48: /* rel_expression: simple_expression  */
#line 582 "22301645.y"
        {
            outlog << "At line no: " << lines << " rel_expression : simple_expression " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
        }
#line 1923 "22301645.tab.c"
    break;

  case 49: /* rel_expression: simple_expression RELOP simple_expression  */
#line 588 "22301645.y"
        {
            outlog << "At line no: " << lines << " rel_expression : simple_expression RELOP simple_expression " << endl << endl;
            outlog << yyvsp[-2]->get_name() << yyvsp[-1]->get_name() << yyvsp[0]->get_name() << endl << endl;
            
            yyval = new symbol_info(yyvsp[-2]->get_name()+yyvsp[-1]->get_name()+yyvsp[0]->get_name(), "int");
        }
#line 1934 "22301645.tab.c"
    break;

  case 50: /* simple_expression: term  */
#line 597 "22301645.y"
          {
            outlog << "At line no: " << lines << " simple_expression : term " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
          }
#line 1944 "22301645.tab.c"
    break;

  case 51: /* simple_expression: simple_expression ADDOP term  */
#line 603 "22301645.y"
          {
            outlog << "At line no: " << lines << " simple_expression : simple_expression ADDOP term " << endl << endl;
            outlog << yyvsp[-2]->get_name() << yyvsp[-1]->get_name() << yyvsp[0]->get_name() << endl << endl;
            string res_type = resolve_arith_type(yyvsp[-2]->get_type(), yyvsp[0]->get_type());
            yyval = new symbol_info(yyvsp[-2]->get_name()+yyvsp[-1]->get_name()+yyvsp[0]->get_name(), res_type);
          }
#line 1955 "22301645.tab.c"
    break;

  case 52: /* term: unary_expression  */
#line 613 "22301645.y"
     {
        outlog << "At line no: " << lines << " term : unary_expression " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
     }
#line 1965 "22301645.tab.c"
    break;

  case 53: /* term: term MULOP unary_expression  */
#line 619 "22301645.y"
     {
        outlog << "At line no: " << lines << " term : term MULOP unary_expression " << endl << endl;
        outlog << yyvsp[-2]->get_name() << yyvsp[-1]->get_name() << yyvsp[0]->get_name() << endl << endl;

        string op       = yyvsp[-1]->get_name();
        string ltype    = yyvsp[-2]->get_type();
        string rtype    = yyvsp[0]->get_type();
        string res_type = resolve_arith_type(ltype, rtype);

        if(op == "%") {
           
            if(ltype != "int" && ltype != "error") {
                semantic_error("Modulus operator on non integer type ");
            }
            if(rtype != "int" && rtype != "error") {
                semantic_error("Modulus operator on non integer type ");
            }
            res_type = "int"; //already predefined for this design 
        }

      
        if(op == "%" && yyvsp[0]->get_name() == "0") {
            semantic_error("Modulus by 0 ");
        } else if(op == "/" && yyvsp[0]->get_name() == "0") {
            semantic_error("Division by zero ");
        }

        yyval = new symbol_info(yyvsp[-2]->get_name()+yyvsp[-1]->get_name()+yyvsp[0]->get_name(), res_type);
     }
#line 1999 "22301645.tab.c"
    break;

  case 54: /* unary_expression: ADDOP unary_expression  */
#line 652 "22301645.y"
         {
            outlog << "At line no: " << lines << " unary_expression : ADDOP unary_expression " << endl << endl;
            outlog << yyvsp[-1]->get_name() << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[-1]->get_name()+yyvsp[0]->get_name(), yyvsp[0]->get_type());
         }
#line 2009 "22301645.tab.c"
    break;

  case 55: /* unary_expression: NOT unary_expression  */
#line 658 "22301645.y"
         {
            outlog << "At line no: " << lines << " unary_expression : NOT unary_expression " << endl << endl;
            outlog << "!" << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info("!"+yyvsp[0]->get_name(), "int");
         }
#line 2019 "22301645.tab.c"
    break;

  case 56: /* unary_expression: factor  */
#line 664 "22301645.y"
         {
            outlog << "At line no: " << lines << " unary_expression : factor " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
         }
#line 2029 "22301645.tab.c"
    break;

  case 57: /* factor: variable  */
#line 677 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : variable " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
    }
#line 2039 "22301645.tab.c"
    break;

  case 58: /* factor: ID LPAREN argument_list RPAREN  */
#line 683 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : ID LPAREN argument_list RPAREN " << endl << endl;
        outlog << yyvsp[-3]->get_name() << "(" << yyvsp[-1]->get_name() << ")" << endl << endl;

        string res_type = "error";
        symbol_info* func_sym = st->lookup(yyvsp[-3]->get_name());

        if(func_sym == NULL) {
            semantic_error("Undeclared function: " + yyvsp[-3]->get_name());
        } else if(func_sym->get_symbol_category() != "function") {
            semantic_error(yyvsp[-3]->get_name() + " is not a function");
        } else {
            
            res_type = func_sym->get_data_type();
            if(res_type == "void") {
                semantic_error("operation on void type ");
                res_type = "error";
            }

            
            vector<string> def_types = func_sym->get_param_types();
            int def_cnt = func_sym->get_param_count();

            
            string arg_types_str = yyvsp[-1]->get_type(); // e.g. "int,float"
            vector<string> call_types;
            if(arg_types_str != "") {
                stringstream ss(arg_types_str);
                string tok;
                while(getline(ss, tok, ',')) call_types.push_back(tok);
            }

            int call_cnt = (int)call_types.size();
            if(call_cnt != def_cnt) {
                semantic_error("Inconsistencies in number of arguments in function call: " + yyvsp[-3]->get_name());
            } else {
                for(int i = 0; i < def_cnt; i++) {
                    if(call_types[i] == "error") continue;
                    if(!types_compatible(def_types[i], call_types[i])) {
                        semantic_error("argument " + to_string(i+1) +
                            " type mismatch in function call: " + yyvsp[-3]->get_name());
                    }
                }
            }
        }

        yyval = new symbol_info(yyvsp[-3]->get_name()+"("+yyvsp[-1]->get_name()+")", res_type);
    }
#line 2092 "22301645.tab.c"
    break;

  case 59: /* factor: LPAREN expression RPAREN  */
#line 732 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : LPAREN expression RPAREN " << endl << endl;
        outlog << "(" << yyvsp[-1]->get_name() << ")" << endl << endl;
        yyval = new symbol_info("("+yyvsp[-1]->get_name()+")", yyvsp[-1]->get_type());
    }
#line 2102 "22301645.tab.c"
    break;

  case 60: /* factor: CONST_INT  */
#line 738 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : CONST_INT " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), "int");
    }
#line 2112 "22301645.tab.c"
    break;

  case 61: /* factor: CONST_FLOAT  */
#line 744 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : CONST_FLOAT " << endl << endl;
        outlog << yyvsp[0]->get_name() << endl << endl;
        yyval = new symbol_info(yyvsp[0]->get_name(), "float");
    }
#line 2122 "22301645.tab.c"
    break;

  case 62: /* factor: variable INCOP  */
#line 750 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : variable INCOP " << endl << endl;
        outlog << yyvsp[-1]->get_name() << "++" << endl << endl;
        yyval = new symbol_info(yyvsp[-1]->get_name()+"++", yyvsp[-1]->get_type());
    }
#line 2132 "22301645.tab.c"
    break;

  case 63: /* factor: variable DECOP  */
#line 756 "22301645.y"
    {
        outlog << "At line no: " << lines << " factor : variable DECOP " << endl << endl;
        outlog << yyvsp[-1]->get_name() << "--" << endl << endl;
        yyval = new symbol_info(yyvsp[-1]->get_name()+"--", yyvsp[-1]->get_type());
    }
#line 2142 "22301645.tab.c"
    break;

  case 64: /* argument_list: arguments  */
#line 765 "22301645.y"
              {
                outlog << "At line no: " << lines << " argument_list : arguments " << endl << endl;
                outlog << yyvsp[0]->get_name() << endl << endl;
                yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
              }
#line 2152 "22301645.tab.c"
    break;

  case 65: /* argument_list: %empty  */
#line 771 "22301645.y"
              {
                outlog << "At line no: " << lines << " argument_list :  " << endl << endl;
                outlog << "" << endl << endl;
                yyval = new symbol_info("", ""); // empty arg list
              }
#line 2162 "22301645.tab.c"
    break;

  case 66: /* arguments: arguments COMMA logic_expression  */
#line 779 "22301645.y"
          {
            outlog << "At line no: " << lines << " arguments : arguments COMMA logic_expression " << endl << endl;
            outlog << yyvsp[-2]->get_name() << "," << yyvsp[0]->get_name() << endl << endl;
            
            string combined_types = yyvsp[-2]->get_type() + "," + yyvsp[0]->get_type();
            yyval = new symbol_info(yyvsp[-2]->get_name()+","+yyvsp[0]->get_name(), combined_types);
          }
#line 2174 "22301645.tab.c"
    break;

  case 67: /* arguments: logic_expression  */
#line 787 "22301645.y"
          {
            outlog << "At line no: " << lines << " arguments : logic_expression " << endl << endl;
            outlog << yyvsp[0]->get_name() << endl << endl;
            yyval = new symbol_info(yyvsp[0]->get_name(), yyvsp[0]->get_type());
          }
#line 2184 "22301645.tab.c"
    break;


#line 2188 "22301645.tab.c"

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

#line 794 "22301645.y"


int main(int argc, char *argv[])  //program name ar input file name 
{
    if(argc != 2) {
        cout << "Please input file name" << endl;
        return 0;
    }

    yyin = fopen(argv[1], "r");
    if(yyin == NULL) {
        cout << "Couldn't open file" << endl;
        return 0;
    }

    outlog.open("22301645_log.txt", ios::trunc);
    outerr.open("22301645_error.txt", ios::trunc);

    st = new symbol_table(bucket_size);
    outlog << "New ScopeTable with ID " << st->get_current_scope_id() << " created" << endl << endl;

    yyparse();  //parsing start kore 

    //parsing sheshe 

    outlog << endl << "Total lines: " << lines << endl;
    outlog << "Total errors: " << error_count << endl;

    outerr << "Total errors: " << error_count << endl;

    outlog.close();
    outerr.close();
    fclose(yyin);
    delete st;

    return 0;
}
