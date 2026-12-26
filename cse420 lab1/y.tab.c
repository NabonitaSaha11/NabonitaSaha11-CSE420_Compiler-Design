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


#include"symbol_info.h"

#define YYSTYPE symbol_info*

int yyparse(void);
int yylex(void);

extern FILE *yyin;


ofstream outlog;

int lines = 1;

// declare any other variables or functions needed here
void yyerror(const char *s)
{
    outlog << "At line " << lines << " " << s << std::endl << std::endl;
}

#line 94 "y.tab.c"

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

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 1
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    IF = 258,                      /* IF  */
    ELSE = 259,                    /* ELSE  */
    FOR = 260,                     /* FOR  */
    WHILE = 261,                   /* WHILE  */
    DO = 262,                      /* DO  */
    INT = 263,                     /* INT  */
    FLOAT = 264,                   /* FLOAT  */
    DECOP = 265,                   /* DECOP  */
    CHAR = 266,                    /* CHAR  */
    DOUBLE = 267,                  /* DOUBLE  */
    VOID = 268,                    /* VOID  */
    RETURN = 269,                  /* RETURN  */
    BREAK = 270,                   /* BREAK  */
    CONTINUE = 271,                /* CONTINUE  */
    SWITCH = 272,                  /* SWITCH  */
    CASE = 273,                    /* CASE  */
    DEFAULT = 274,                 /* DEFAULT  */
    GOTO = 275,                    /* GOTO  */
    PRINTF = 276,                  /* PRINTF  */
    ID = 277,                      /* ID  */
    CONST_INT = 278,               /* CONST_INT  */
    CONST_FLOAT = 279,             /* CONST_FLOAT  */
    ADDOP = 280,                   /* ADDOP  */
    MULOP = 281,                   /* MULOP  */
    INCOP = 282,                   /* INCOP  */
    RELOP = 283,                   /* RELOP  */
    LOGICOP = 284,                 /* LOGICOP  */
    NOT = 285,                     /* NOT  */
    ASSIGNOP = 286,                /* ASSIGNOP  */
    LPAREN = 287,                  /* LPAREN  */
    RPAREN = 288,                  /* RPAREN  */
    LCURL = 289,                   /* LCURL  */
    RCURL = 290,                   /* RCURL  */
    LTHIRD = 291,                  /* LTHIRD  */
    RTHIRD = 292,                  /* RTHIRD  */
    COMMA = 293,                   /* COMMA  */
    COLON = 294,                   /* COLON  */
    SEMICOLON = 295,               /* SEMICOLON  */
    LOWER_THAN_ELSE = 296          /* LOWER_THAN_ELSE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define IF 258
#define ELSE 259
#define FOR 260
#define WHILE 261
#define DO 262
#define INT 263
#define FLOAT 264
#define DECOP 265
#define CHAR 266
#define DOUBLE 267
#define VOID 268
#define RETURN 269
#define BREAK 270
#define CONTINUE 271
#define SWITCH 272
#define CASE 273
#define DEFAULT 274
#define GOTO 275
#define PRINTF 276
#define ID 277
#define CONST_INT 278
#define CONST_FLOAT 279
#define ADDOP 280
#define MULOP 281
#define INCOP 282
#define RELOP 283
#define LOGICOP 284
#define NOT 285
#define ASSIGNOP 286
#define LPAREN 287
#define RPAREN 288
#define LCURL 289
#define RCURL 290
#define LTHIRD 291
#define RTHIRD 292
#define COMMA 293
#define COLON 294
#define SEMICOLON 295
#define LOWER_THAN_ELSE 296

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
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
  YYSYMBOL_INT = 8,                        /* INT  */
  YYSYMBOL_FLOAT = 9,                      /* FLOAT  */
  YYSYMBOL_DECOP = 10,                     /* DECOP  */
  YYSYMBOL_CHAR = 11,                      /* CHAR  */
  YYSYMBOL_DOUBLE = 12,                    /* DOUBLE  */
  YYSYMBOL_VOID = 13,                      /* VOID  */
  YYSYMBOL_RETURN = 14,                    /* RETURN  */
  YYSYMBOL_BREAK = 15,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 16,                  /* CONTINUE  */
  YYSYMBOL_SWITCH = 17,                    /* SWITCH  */
  YYSYMBOL_CASE = 18,                      /* CASE  */
  YYSYMBOL_DEFAULT = 19,                   /* DEFAULT  */
  YYSYMBOL_GOTO = 20,                      /* GOTO  */
  YYSYMBOL_PRINTF = 21,                    /* PRINTF  */
  YYSYMBOL_ID = 22,                        /* ID  */
  YYSYMBOL_CONST_INT = 23,                 /* CONST_INT  */
  YYSYMBOL_CONST_FLOAT = 24,               /* CONST_FLOAT  */
  YYSYMBOL_ADDOP = 25,                     /* ADDOP  */
  YYSYMBOL_MULOP = 26,                     /* MULOP  */
  YYSYMBOL_INCOP = 27,                     /* INCOP  */
  YYSYMBOL_RELOP = 28,                     /* RELOP  */
  YYSYMBOL_LOGICOP = 29,                   /* LOGICOP  */
  YYSYMBOL_NOT = 30,                       /* NOT  */
  YYSYMBOL_ASSIGNOP = 31,                  /* ASSIGNOP  */
  YYSYMBOL_LPAREN = 32,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 33,                    /* RPAREN  */
  YYSYMBOL_LCURL = 34,                     /* LCURL  */
  YYSYMBOL_RCURL = 35,                     /* RCURL  */
  YYSYMBOL_LTHIRD = 36,                    /* LTHIRD  */
  YYSYMBOL_RTHIRD = 37,                    /* RTHIRD  */
  YYSYMBOL_COMMA = 38,                     /* COMMA  */
  YYSYMBOL_COLON = 39,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 40,                 /* SEMICOLON  */
  YYSYMBOL_LOWER_THAN_ELSE = 41,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_YYACCEPT = 42,                  /* $accept  */
  YYSYMBOL_start = 43,                     /* start  */
  YYSYMBOL_program = 44,                   /* program  */
  YYSYMBOL_unit = 45,                      /* unit  */
  YYSYMBOL_func_definition = 46,           /* func_definition  */
  YYSYMBOL_parameter_list = 47,            /* parameter_list  */
  YYSYMBOL_compound_statement = 48,        /* compound_statement  */
  YYSYMBOL_var_declaration = 49,           /* var_declaration  */
  YYSYMBOL_type_specifier = 50,            /* type_specifier  */
  YYSYMBOL_declaration_list = 51,          /* declaration_list  */
  YYSYMBOL_statements = 52,                /* statements  */
  YYSYMBOL_statement = 53,                 /* statement  */
  YYSYMBOL_expression_statement = 54,      /* expression_statement  */
  YYSYMBOL_variable = 55,                  /* variable  */
  YYSYMBOL_expression = 56,                /* expression  */
  YYSYMBOL_logic_expression = 57,          /* logic_expression  */
  YYSYMBOL_rel_expression = 58,            /* rel_expression  */
  YYSYMBOL_simple_expression = 59,         /* simple_expression  */
  YYSYMBOL_term = 60,                      /* term  */
  YYSYMBOL_unary_expression = 61,          /* unary_expression  */
  YYSYMBOL_factor = 62,                    /* factor  */
  YYSYMBOL_argument_list = 63,             /* argument_list  */
  YYSYMBOL_arguments = 64                  /* arguments  */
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
#define YYLAST   188

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  42
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  23
/* YYNRULES -- Number of rules.  */
#define YYNRULES  61
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  115

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   296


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
      35,    36,    37,    38,    39,    40,    41
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    31,    31,    37,    43,    51,    58,    66,    72,    82,
      88,    94,   100,   108,   114,   122,   130,   136,   142,   150,
     156,   162,   168,   180,   186,   195,   201,   207,   214,   220,
     227,   233,   239,   245,   255,   261,   269,   275,   284,   290,
     298,   304,   312,   318,   326,   332,   340,   346,   354,   360,
     366,   374,   380,   386,   392,   398,   404,   410,   418,   425,
     431,   437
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
  "WHILE", "DO", "INT", "FLOAT", "DECOP", "CHAR", "DOUBLE", "VOID",
  "RETURN", "BREAK", "CONTINUE", "SWITCH", "CASE", "DEFAULT", "GOTO",
  "PRINTF", "ID", "CONST_INT", "CONST_FLOAT", "ADDOP", "MULOP", "INCOP",
  "RELOP", "LOGICOP", "NOT", "ASSIGNOP", "LPAREN", "RPAREN", "LCURL",
  "RCURL", "LTHIRD", "RTHIRD", "COMMA", "COLON", "SEMICOLON",
  "LOWER_THAN_ELSE", "$accept", "start", "program", "unit",
  "func_definition", "parameter_list", "compound_statement",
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

#define YYPACT_NINF (-65)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      15,   -65,   -65,   -65,    10,    15,   -65,   -65,   -65,    14,
     -65,   -65,     3,    19,     5,    -4,    27,   -65,    -9,   -17,
      42,    28,    32,    69,   -65,    -9,    15,   -65,   -65,    50,
      44,    47,    48,    31,    49,    30,   -65,   -65,    31,    31,
      31,   -65,   -65,   -65,   -65,    62,   102,   -65,   -65,    21,
      45,   -65,    57,    22,    61,   -65,   -65,   -65,    66,    52,
      31,   148,    31,    55,    74,    31,    31,     7,   -65,   -65,
      64,    70,   -65,   -65,   -65,   -65,    31,   -65,    31,    31,
      31,    31,   -65,   -65,    65,   148,    67,   -65,    79,   -65,
      80,    76,    81,   -65,   -65,   -65,    61,    77,   -65,   135,
      31,   135,    82,   -65,    31,   -65,   113,    86,   -65,   -65,
     -65,   135,   135,   -65,   -65
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    16,    17,    18,     0,     2,     4,     6,     5,     0,
       1,     3,    21,     0,     0,     0,     0,    15,     0,     0,
      12,     0,    19,     0,     8,     0,     0,    11,    22,     0,
       0,     0,     0,     0,     0,    36,    54,    55,     0,     0,
       0,    14,    34,    27,    25,     0,     0,    23,    26,    51,
       0,    38,    40,    42,    44,    46,    50,     7,    10,     0,
       0,     0,     0,     0,     0,    59,     0,    51,    48,    49,
       0,    21,    13,    24,    57,    56,     0,    35,     0,     0,
       0,     0,     9,    20,     0,     0,     0,    33,     0,    61,
       0,    58,     0,    53,    39,    41,    45,    43,    47,     0,
       0,     0,     0,    52,     0,    37,    29,     0,    31,    32,
      60,     0,     0,    30,    28
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -65,   -65,   -65,   115,   -65,   -65,    -3,    37,     6,   -65,
     -65,   -41,   -59,   -35,   -33,   -64,    43,    51,    54,   -30,
     -65,   -65,   -65
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     4,     5,     6,     7,    19,    43,    44,    45,    13,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    90,    91
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      63,    89,    85,    67,    67,    73,     9,    70,    68,    69,
      10,     9,    94,     1,     2,    24,    25,    74,     3,    21,
      20,    26,    57,     1,     2,    23,   100,    84,     3,    86,
      67,    74,    58,    92,    75,    14,    12,     8,    18,    15,
     110,    67,     8,    67,    67,    67,    67,    79,    75,    22,
      80,    98,    76,    35,    36,    37,    38,    16,   106,    17,
     108,    39,    65,    40,    27,    28,    66,   107,    29,    67,
     113,   114,    30,    59,    31,    32,    60,     1,     2,    61,
      62,    64,     3,    33,    71,    77,    78,    81,    82,    83,
      34,    35,    36,    37,    38,    87,    88,    93,    99,    39,
     101,    40,    79,    23,    41,    30,    15,    31,    32,    42,
       1,     2,   102,   103,   104,     3,    33,   111,   105,   112,
      11,    95,   109,    34,    35,    36,    37,    38,     0,     0,
       0,    97,    39,    96,    40,     0,    23,    72,    30,     0,
      31,    32,    42,     1,     2,     0,     0,     0,     3,    33,
       0,     0,     0,     0,     0,     0,    34,    35,    36,    37,
      38,     0,     0,     0,     0,    39,     0,    40,     0,    23,
      35,    36,    37,    38,     0,    42,     0,     0,    39,     0,
      40,     0,     0,     0,     0,     0,     0,     0,    42
};

static const yytype_int8 yycheck[] =
{
      33,    65,    61,    38,    39,    46,     0,    40,    38,    39,
       0,     5,    76,     8,     9,    18,    33,    10,    13,    23,
      14,    38,    25,     8,     9,    34,    85,    60,    13,    62,
      65,    10,    26,    66,    27,    32,    22,     0,    33,    36,
     104,    76,     5,    78,    79,    80,    81,    25,    27,    22,
      28,    81,    31,    22,    23,    24,    25,    38,    99,    40,
     101,    30,    32,    32,    22,    37,    36,   100,    36,   104,
     111,   112,     3,    23,     5,     6,    32,     8,     9,    32,
      32,    32,    13,    14,    22,    40,    29,    26,    22,    37,
      21,    22,    23,    24,    25,    40,    22,    33,    33,    30,
      33,    32,    25,    34,    35,     3,    36,     5,     6,    40,
       8,     9,    33,    33,    38,    13,    14,     4,    37,    33,
       5,    78,    40,    21,    22,    23,    24,    25,    -1,    -1,
      -1,    80,    30,    79,    32,    -1,    34,    35,     3,    -1,
       5,     6,    40,     8,     9,    -1,    -1,    -1,    13,    14,
      -1,    -1,    -1,    -1,    -1,    -1,    21,    22,    23,    24,
      25,    -1,    -1,    -1,    -1,    30,    -1,    32,    -1,    34,
      22,    23,    24,    25,    -1,    40,    -1,    -1,    30,    -1,
      32,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     8,     9,    13,    43,    44,    45,    46,    49,    50,
       0,    45,    22,    51,    32,    36,    38,    40,    33,    47,
      50,    23,    22,    34,    48,    33,    38,    22,    37,    36,
       3,     5,     6,    14,    21,    22,    23,    24,    25,    30,
      32,    35,    40,    48,    49,    50,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    48,    50,    23,
      32,    32,    32,    56,    32,    32,    36,    55,    61,    61,
      56,    22,    35,    53,    10,    27,    31,    40,    29,    25,
      28,    26,    22,    37,    56,    54,    56,    40,    22,    57,
      63,    64,    56,    33,    57,    58,    60,    59,    61,    33,
      54,    33,    33,    33,    38,    37,    53,    56,    53,    40,
      57,     4,    33,    53,    53
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    42,    43,    44,    44,    45,    45,    46,    46,    47,
      47,    47,    47,    48,    48,    49,    50,    50,    50,    51,
      51,    51,    51,    52,    52,    53,    53,    53,    53,    53,
      53,    53,    53,    53,    54,    54,    55,    55,    56,    56,
      57,    57,    58,    58,    59,    59,    60,    60,    61,    61,
      61,    62,    62,    62,    62,    62,    62,    62,    63,    63,
      64,    64
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     1,     6,     5,     4,
       3,     2,     1,     3,     2,     3,     1,     1,     1,     3,
       6,     1,     4,     1,     2,     1,     1,     1,     7,     5,
       7,     5,     5,     3,     1,     2,     1,     4,     1,     3,
       1,     3,     1,     3,     1,     3,     1,     3,     2,     2,
       1,     1,     4,     3,     1,     1,     2,     2,     1,     0,
       3,     1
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
#line 32 "22301645.y"
        {
		outlog<<"At line no: "<<lines<<" start : program "<<endl<<endl;
	}
#line 1360 "y.tab.c"
    break;

  case 3: /* program: program unit  */
#line 38 "22301645.y"
        {
		outlog<<"At line no: "<<lines<<" program : program unit "<<endl<<endl;
		outlog<<yyvsp[-1]->getname()+"\n"+yyvsp[0]->getname()<<endl<<endl;
		yyval = new symbol_info(yyvsp[-1]->getname()+"\n"+yyvsp[0]->getname(),"program");
	}
#line 1370 "y.tab.c"
    break;

  case 4: /* program: unit  */
#line 44 "22301645.y"
        {
        outlog<<"At line no: "<<lines<<" program : unit "<<endl<<endl;
		outlog<<yyvsp[0]->getname()<<endl<<endl;
		yyval = new symbol_info(yyvsp[0]->getname(),"program");
	}
#line 1380 "y.tab.c"
    break;

  case 5: /* unit: var_declaration  */
#line 52 "22301645.y"
        {
		outlog<<"At line no: "<<lines<<" unit : var_declaration "<<endl<<endl;
		outlog<<yyvsp[0]->getname()<<endl<<endl;
		yyval = new symbol_info(yyvsp[0]->getname(),"unit");

	}
#line 1391 "y.tab.c"
    break;

  case 6: /* unit: func_definition  */
#line 59 "22301645.y"
        {
		outlog<<"At line no: "<<lines<<" unit : func_definition "<<endl<<endl;
		outlog<<yyvsp[0]->getname()<<endl<<endl;  
		yyval = new symbol_info(yyvsp[0]->getname(),"unit");

	}
#line 1402 "y.tab.c"
    break;

  case 7: /* func_definition: type_specifier ID LPAREN parameter_list RPAREN compound_statement  */
#line 67 "22301645.y"
                {	
          outlog<<"At line no: "<<lines<<" func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement "<<endl<<endl;
		  outlog<<yyvsp[-5]->getname()<<" "<<yyvsp[-4]->getname()<<"("<<yyvsp[-2]->getname()<<")\n"<<yyvsp[0]->getname()<<endl<<endl;
		  yyval = new symbol_info(yyvsp[-5]->getname() + " " + yyvsp[-4]->getname() + "(" + yyvsp[-2]->getname() + ")\n" + yyvsp[0]->getname(), "func_def");
		}
#line 1412 "y.tab.c"
    break;

  case 8: /* func_definition: type_specifier ID LPAREN RPAREN compound_statement  */
#line 73 "22301645.y"
                {
			
			outlog<<"At line no: "<<lines<<" func_definition : type_specifier ID LPAREN RPAREN compound_statement "<<endl<<endl;
			outlog<<yyvsp[-4]->getname()<<" "<<yyvsp[-3]->getname()<<"()\n"<<yyvsp[0]->getname()<<endl<<endl;
			
			yyval = new symbol_info(yyvsp[-4]->getname()+" "+yyvsp[-3]->getname()+"()\n"+yyvsp[0]->getname(),"func_def");	
		}
#line 1424 "y.tab.c"
    break;

  case 9: /* parameter_list: parameter_list COMMA type_specifier ID  */
#line 83 "22301645.y"
        {
          outlog<<"At line no: "<<lines<<" parameter_list : parameter_list COMMA type_specifier ID "<<endl<<endl;
		  outlog << yyvsp[-3]->getname() << ", " << yyvsp[-1]->getname() << " " << yyvsp[0]->getname() << endl << endl;
		  yyval = new symbol_info(yyvsp[-3]->getname()+", "+yyvsp[-1]->getname()+" "+yyvsp[0]->getname(), "param_list");
		}
#line 1434 "y.tab.c"
    break;

  case 10: /* parameter_list: parameter_list COMMA type_specifier  */
#line 89 "22301645.y"
                {
		  outlog << "At line no: " << lines << " parameter_list : parameter_list COMMA type_specifier " << endl << endl;
		  outlog << yyvsp[-2]->getname() << ", " << yyvsp[0]->getname() << endl << endl;
		  yyval = new symbol_info(yyvsp[-2]->getname() + ", " + yyvsp[0]->getname(), "param_list");
		}
#line 1444 "y.tab.c"
    break;

  case 11: /* parameter_list: type_specifier ID  */
#line 95 "22301645.y"
                {
          outlog << "At line no: " << lines << " parameter_list : type_specifier ID " << endl << endl;
		  outlog << yyvsp[-1]->getname() << " " << yyvsp[0]->getname() << endl << endl;
		  yyval = new symbol_info(yyvsp[-1]->getname() + " " + yyvsp[0]->getname(), "param_list");
		}
#line 1454 "y.tab.c"
    break;

  case 12: /* parameter_list: type_specifier  */
#line 101 "22301645.y"
                {
          outlog << "At line no: " << lines << " parameter_list : type_specifier " << endl << endl;
		  outlog << yyvsp[0]->getname() << endl << endl;
		  yyval = new symbol_info(yyvsp[0]->getname(), "param_list");
		}
#line 1464 "y.tab.c"
    break;

  case 13: /* compound_statement: LCURL statements RCURL  */
#line 109 "22301645.y"
        {
         outlog << "At line no: " << lines << " compound_statement : LCURL statements RCURL " << endl << endl;
		 outlog << "{\n" << yyvsp[-1]->getname() << "\n}" << endl << endl;
		 yyval = new symbol_info("{\n" + yyvsp[-1]->getname() + "\n}", "compound_statement");
		}
#line 1474 "y.tab.c"
    break;

  case 14: /* compound_statement: LCURL RCURL  */
#line 115 "22301645.y"
                {
         outlog << "At line no: " << lines << " compound_statement : LCURL RCURL " << endl << endl;
		 outlog << "{ }" << endl << endl;
		 yyval = new symbol_info("{ }", "compound_statement");
		}
#line 1484 "y.tab.c"
    break;

  case 15: /* var_declaration: type_specifier declaration_list SEMICOLON  */
#line 123 "22301645.y"
        {
         outlog << "At line no: " << lines << " var_declaration : type_specifier declaration_list SEMICOLON " << endl << endl;
		 outlog << yyvsp[-2]->getname() << " " << yyvsp[-1]->getname() << ";" << endl << endl;
		 yyval = new symbol_info(yyvsp[-2]->getname() + " " + yyvsp[-1]->getname() + ";", "var_declaration");
		}
#line 1494 "y.tab.c"
    break;

  case 16: /* type_specifier: INT  */
#line 131 "22301645.y"
        {
        outlog << "At line no:" << lines << " type_specifier : INT "<< endl << endl;
		outlog << "int" << endl <<endl;
		yyval = new symbol_info("int", "type_specifier");
		}
#line 1504 "y.tab.c"
    break;

  case 17: /* type_specifier: FLOAT  */
#line 137 "22301645.y"
                {
         outlog<<"At line no: "<< lines <<" type_specifier: FLOAT "<<endl<<endl;
		outlog<<"float"<<endl<<endl;
		yyval = new symbol_info("float", "type_specifier");
		}
#line 1514 "y.tab.c"
    break;

  case 18: /* type_specifier: VOID  */
#line 143 "22301645.y"
                {
         outlog<<"At line no: "<< lines <<" type_specifier: VOID "<<endl<<endl;
		 outlog<<"void"<<endl<<endl;
		 yyval = new symbol_info("void", "type_specifier");
		}
#line 1524 "y.tab.c"
    break;

  case 19: /* declaration_list: declaration_list COMMA ID  */
#line 151 "22301645.y"
        {
        outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID " << endl << endl;
		outlog << yyvsp[-2]->getname() << ", " << yyvsp[0]->getname() << endl << endl;
	    yyval = new symbol_info(yyvsp[-2]->getname() + ", " + yyvsp[0]->getname(), "declaration_list");
		}
#line 1534 "y.tab.c"
    break;

  case 20: /* declaration_list: declaration_list COMMA ID LTHIRD CONST_INT RTHIRD  */
#line 157 "22301645.y"
                {
          outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD " << endl << endl;
		  outlog << yyvsp[-5]->getname() << ", " << yyvsp[-3]->getname() << "[" << yyvsp[-1]->getname() << "]" << endl << endl;
	      yyval = new symbol_info(yyvsp[-5]->getname() + ", " + yyvsp[-3]->getname() + "[" + yyvsp[-1]->getname() + "]", "declaration_list");
		}
#line 1544 "y.tab.c"
    break;

  case 21: /* declaration_list: ID  */
#line 163 "22301645.y"
                {
         outlog << "At line no: " << lines << " declaration_list : ID " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "declaration_list");
		}
#line 1554 "y.tab.c"
    break;

  case 22: /* declaration_list: ID LTHIRD CONST_INT RTHIRD  */
#line 169 "22301645.y"
                {
		 outlog << "At line no: " << lines << " declaration_list : ID LTHIRD CONST_INT RTHIRD " << endl << endl;
		 outlog << yyvsp[-3]->getname() << "[" << yyvsp[-1]->getname() << "]" << endl << endl;
	     yyval = new symbol_info(yyvsp[-3]->getname() + "[" + yyvsp[-1]->getname() + "]", "declaration_list");
		}
#line 1564 "y.tab.c"
    break;

  case 23: /* statements: statement  */
#line 181 "22301645.y"
        {
		 outlog << "At line no: " << lines << " statements : statement " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
		 yyval = new symbol_info(yyvsp[0]->getname(), "statements");
		}
#line 1574 "y.tab.c"
    break;

  case 24: /* statements: statements statement  */
#line 187 "22301645.y"
                {
         outlog << "At line no: " << lines << " statements : statements statement " << endl << endl;
		 outlog << yyvsp[-1]->getname() + yyvsp[0]->getname() << endl << endl;
		 yyval = new symbol_info(yyvsp[-1]->getname() +  yyvsp[0]->getname(), "statements");
		}
#line 1584 "y.tab.c"
    break;

  case 25: /* statement: var_declaration  */
#line 196 "22301645.y"
            {
	  	 outlog<<"At line no: "<<lines<<" statement : var_declaration"<<endl<<endl;
		 outlog<<yyvsp[0]->getname()<<endl<<endl;
		 yyval = new symbol_info(yyvsp[0]->getname(),"stmt");
	    }
#line 1594 "y.tab.c"
    break;

  case 26: /* statement: expression_statement  */
#line 202 "22301645.y"
            {
		 outlog<<"At line no: "<<lines<<" statement : expression_statement"<<endl<<endl;
		 outlog<<yyvsp[0]->getname()<<endl<<endl;
		 yyval = new symbol_info(yyvsp[0]->getname(),"stmt");
	    }
#line 1604 "y.tab.c"
    break;

  case 27: /* statement: compound_statement  */
#line 208 "22301645.y"
            {
		 outlog<<"At line no: "<<lines<<" statement : compound_statement"<<endl<<endl;
		 outlog<<yyvsp[0]->getname()<<endl<<endl;
		 yyval = new symbol_info(yyvsp[0]->getname(),"stmt");
	    }
#line 1614 "y.tab.c"
    break;

  case 28: /* statement: FOR LPAREN expression_statement expression_statement expression RPAREN statement  */
#line 215 "22301645.y"
            {
	     outlog<<"At line no: "<<lines<<" statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement "<<endl<<endl;
		 outlog<<"for("<<yyvsp[-4]->getname()<<yyvsp[-3]->getname()<<yyvsp[-2]->getname()<<")\n"<<yyvsp[0]->getname()<<endl<<endl;
		 yyval = new symbol_info("for("+yyvsp[-4]->getname()+yyvsp[-3]->getname()+yyvsp[-2]->getname()+")\n"+yyvsp[0]->getname(),"stmnt");
	    }
#line 1624 "y.tab.c"
    break;

  case 29: /* statement: IF LPAREN expression RPAREN statement  */
#line 221 "22301645.y"
                {
         outlog<<"At line no: "<<lines<<" statement : IF LPAREN expression RPAREN statement"<<endl<<endl;
		 outlog << "if(" << yyvsp[-2]->getname() << ")" << yyvsp[0]->getname() << endl << endl;
		 yyval = new symbol_info("if("+yyvsp[-2]->getname()+")"+yyvsp[0]->getname(),"stmt");
	
		}
#line 1635 "y.tab.c"
    break;

  case 30: /* statement: IF LPAREN expression RPAREN statement ELSE statement  */
#line 228 "22301645.y"
                 {
		  outlog<<"At line no: "<<lines<<" statement : IF LPAREN expression RPAREN statement ELSE statement"<<endl<<endl;
          outlog<<"if("<<yyvsp[-4]->getname()<<")\n"<<yyvsp[-2]->getname()<<"else\n"<<yyvsp[0]->getname()<<endl<<endl;
          yyval = new symbol_info("if("+yyvsp[-4]->getname()+")\n"+yyvsp[-2]->getname()+"else\n"+yyvsp[0]->getname(),"stmt");
		 }
#line 1645 "y.tab.c"
    break;

  case 31: /* statement: WHILE LPAREN expression RPAREN statement  */
#line 234 "22301645.y"
            {
		 outlog<<"At line no: "<<lines<<" statement : WHILE LPAREN expression RPAREN statement"<<endl<<endl;
		 outlog << "while(" << yyvsp[-2]->getname() << ")" << yyvsp[0]->getname() << endl << endl;
		 yyval = new symbol_info("while("+yyvsp[-2]->getname()+")"+yyvsp[0]->getname(),"stmt");
	    }
#line 1655 "y.tab.c"
    break;

  case 32: /* statement: PRINTF LPAREN ID RPAREN SEMICOLON  */
#line 240 "22301645.y"
            {
		 outlog<<"At line no: "<<lines<<" statement : PRINTF LPAREN ID RPAREN SEMICOLON"<<endl<<endl;
		 outlog << "printf(" << yyvsp[-2]->getname() << ");" << endl << endl;
		 yyval = new symbol_info("printf("+yyvsp[-2]->getname()+");","stmt");
	    }
#line 1665 "y.tab.c"
    break;

  case 33: /* statement: RETURN expression SEMICOLON  */
#line 246 "22301645.y"
            {
		 outlog<<"At line no: "<<lines<<" statement : RETURN expression SEMICOLON"<<endl<<endl;
		 outlog << "return " << yyvsp[-1]->getname() << ";" << endl << endl;
		 yyval = new symbol_info("return "+yyvsp[-1]->getname()+";","stmt");
	    }
#line 1675 "y.tab.c"
    break;

  case 34: /* expression_statement: SEMICOLON  */
#line 256 "22301645.y"
        {
         outlog << "At line no: " << lines << " expression_statement : SEMICOLON " << endl << endl;
	     yyval = new symbol_info(";\n", "expression_statement");
		}
#line 1684 "y.tab.c"
    break;

  case 35: /* expression_statement: expression SEMICOLON  */
#line 262 "22301645.y"
                {
          outlog << "At line no: " << lines << " expression_statement : expression SEMICOLON " << endl << endl;
		  outlog << yyvsp[-1]->getname() << ";" << endl << endl;
	      yyval = new symbol_info(yyvsp[-1]->getname() + ";\n", "expression_statement");
		}
#line 1694 "y.tab.c"
    break;

  case 36: /* variable: ID  */
#line 270 "22301645.y"
        {
		 outlog << "At line no: " << lines << " variable : ID " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "variable");
		}
#line 1704 "y.tab.c"
    break;

  case 37: /* variable: ID LTHIRD expression RTHIRD  */
#line 276 "22301645.y"
                {
          outlog << "At line no: " << lines << " variable : ID LTHIRD expression RTHIRD " << endl << endl;
		  outlog << yyvsp[-3]->getname() << "[" << yyvsp[-1]->getname() << "]" << endl << endl;
	      yyval = new symbol_info(yyvsp[-3]->getname() + "[" + yyvsp[-1]->getname() + "]", "variable");
		}
#line 1714 "y.tab.c"
    break;

  case 38: /* expression: logic_expression  */
#line 285 "22301645.y"
        {
         outlog << "At line no: " << lines << " expression : logic_expression " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "expression");
		}
#line 1724 "y.tab.c"
    break;

  case 39: /* expression: variable ASSIGNOP logic_expression  */
#line 291 "22301645.y"
        {
          outlog << "At line no: " << lines << " expression : variable ASSIGNOP logic_expression " << endl << endl;
		  outlog << yyvsp[-2]->getname() << "=" << yyvsp[0]->getname() << endl << endl;
	      yyval = new symbol_info(yyvsp[-2]->getname() + "=" + yyvsp[0]->getname(), "expression");
		}
#line 1734 "y.tab.c"
    break;

  case 40: /* logic_expression: rel_expression  */
#line 299 "22301645.y"
        {
         outlog << "At line no: " << lines << " logic_expression : rel_expression " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "logic_expression");
		}
#line 1744 "y.tab.c"
    break;

  case 41: /* logic_expression: rel_expression LOGICOP rel_expression  */
#line 305 "22301645.y"
                {
         outlog << "At line no: " << lines << " logic_expression : rel_expression LOGICOP rel_expression " << endl << endl;
		 outlog << yyvsp[-2]->getname() << " " << yyvsp[-1]->getname() << " " << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-2]->getname() + " " + yyvsp[-1]->getname() + " " + yyvsp[0]->getname(), "logic_expression");
		}
#line 1754 "y.tab.c"
    break;

  case 42: /* rel_expression: simple_expression  */
#line 313 "22301645.y"
        {
         outlog << "At line no: " << lines << " rel_expression : simple_expression " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "rel_expression");
		}
#line 1764 "y.tab.c"
    break;

  case 43: /* rel_expression: simple_expression RELOP simple_expression  */
#line 319 "22301645.y"
        {
          outlog << "At line no: " << lines << " rel_expression : simple_expression RELOP simple_expression " << endl << endl;
		  outlog << yyvsp[-2]->getname() << yyvsp[-1]->getname() <<  yyvsp[0]->getname() << endl << endl;
	      yyval = new symbol_info(yyvsp[-2]->getname() +  yyvsp[-1]->getname() +  yyvsp[0]->getname(), "rel_expression");
		}
#line 1774 "y.tab.c"
    break;

  case 44: /* simple_expression: term  */
#line 327 "22301645.y"
        {
         outlog << "At line no: " << lines << " simple_expression : term " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
		 yyval = new symbol_info(yyvsp[0]->getname(), "simple_expression");
		}
#line 1784 "y.tab.c"
    break;

  case 45: /* simple_expression: simple_expression ADDOP term  */
#line 333 "22301645.y"
        {
         outlog << "At line no: " << lines << " simple_expression : simple_expression ADDOP term " << endl << endl;
		 outlog << yyvsp[-2]->getname() << " " << yyvsp[-1]->getname() << " " << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-2]->getname() + " " + yyvsp[-1]->getname() + " " + yyvsp[0]->getname(), "simple_expression");
		}
#line 1794 "y.tab.c"
    break;

  case 46: /* term: unary_expression  */
#line 341 "22301645.y"
            {
		 outlog << "At line no: " << lines << " term : unary_expression " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "term");
		}
#line 1804 "y.tab.c"
    break;

  case 47: /* term: term MULOP unary_expression  */
#line 347 "22301645.y"
            {
		 outlog << "At line no: " << lines << " term : term MULOP unary_expression " << endl << endl;
		 outlog << yyvsp[-2]->getname()  << yyvsp[-1]->getname() <<  yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-2]->getname()  + yyvsp[-1]->getname() +  yyvsp[0]->getname(), "term");
	    }
#line 1814 "y.tab.c"
    break;

  case 48: /* unary_expression: ADDOP unary_expression  */
#line 355 "22301645.y"
            {
		 outlog << "At line no: " << lines << " unary_expression : ADDOP unary_expression " << endl << endl;
		 outlog << yyvsp[-1]->getname() << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-1]->getname() + yyvsp[0]->getname(), "unary_expression");
	    }
#line 1824 "y.tab.c"
    break;

  case 49: /* unary_expression: NOT unary_expression  */
#line 361 "22301645.y"
            {
		 outlog << "At line no: " << lines << " unary_expression : NOT unary_expression " << endl << endl;
		 outlog << yyvsp[-1]->getname() << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-1]->getname() + yyvsp[0]->getname(), "unary_expression");
	    }
#line 1834 "y.tab.c"
    break;

  case 50: /* unary_expression: factor  */
#line 367 "22301645.y"
            {
		 outlog << "At line no: " << lines << " unary_expression : factor " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "unary_expression");
	    }
#line 1844 "y.tab.c"
    break;

  case 51: /* factor: variable  */
#line 375 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : variable " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "factor");
	    }
#line 1854 "y.tab.c"
    break;

  case 52: /* factor: ID LPAREN argument_list RPAREN  */
#line 381 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : ID LPAREN argument_list RPAREN " << endl << endl;
		 outlog << yyvsp[-3]->getname() << "(" << yyvsp[-1]->getname() << ")" << endl << endl;
	     yyval = new symbol_info(yyvsp[-3]->getname() + "(" + yyvsp[-1]->getname() + ")", "factor");
	    }
#line 1864 "y.tab.c"
    break;

  case 53: /* factor: LPAREN expression RPAREN  */
#line 387 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : LPAREN expression RPAREN " << endl << endl;
		 outlog << "(" << yyvsp[-1]->getname() << ")" << endl << endl;
	     yyval = new symbol_info("(" + yyvsp[-1]->getname() + ")", "factor");
	    }
#line 1874 "y.tab.c"
    break;

  case 54: /* factor: CONST_INT  */
#line 393 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : CONST_INT " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "factor");
	    }
#line 1884 "y.tab.c"
    break;

  case 55: /* factor: CONST_FLOAT  */
#line 399 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : CONST_FLOAT " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "factor");
	    }
#line 1894 "y.tab.c"
    break;

  case 56: /* factor: variable INCOP  */
#line 405 "22301645.y"
            {
		 outlog << "At line no: " << lines << " factor : variable INCOP " << endl << endl;
		 outlog << yyvsp[-1]->getname() << "++" << endl << endl;
	     yyval = new symbol_info(yyvsp[-1]->getname() + "++", "factor");
	    }
#line 1904 "y.tab.c"
    break;

  case 57: /* factor: variable DECOP  */
#line 411 "22301645.y"
            {
	 	 outlog << "At line no: " << lines << " factor : variable DECOP " << endl << endl;
		 outlog << yyvsp[-1]->getname() << "--" << endl << endl;
	     yyval = new symbol_info(yyvsp[-1]->getname() + "--", "factor");
	    }
#line 1914 "y.tab.c"
    break;

  case 58: /* argument_list: arguments  */
#line 419 "22301645.y"
            {
		 outlog << "At line no: " << lines << " argument_list : arguments " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "argument_list");
	    }
#line 1924 "y.tab.c"
    break;

  case 59: /* argument_list: %empty  */
#line 425 "22301645.y"
            {
		 outlog << "At line no: " << lines << " argument_list : " << endl << endl;
	     yyval = new symbol_info("", "argument_list");
	    }
#line 1933 "y.tab.c"
    break;

  case 60: /* arguments: arguments COMMA logic_expression  */
#line 432 "22301645.y"
            {
		 outlog << "At line no: " << lines << " arguments : arguments COMMA logic_expression " << endl << endl;
		 outlog << yyvsp[-2]->getname() << ", " << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[-2]->getname() + ", " + yyvsp[0]->getname(), "arguments");
	    }
#line 1943 "y.tab.c"
    break;

  case 61: /* arguments: logic_expression  */
#line 438 "22301645.y"
            {
		 outlog << "At line no: " << lines << " arguments : logic_expression " << endl << endl;
		 outlog << yyvsp[0]->getname() << endl << endl;
	     yyval = new symbol_info(yyvsp[0]->getname(), "arguments");
	    }
#line 1953 "y.tab.c"
    break;


#line 1957 "y.tab.c"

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

#line 446 "22301645.y"


int main(int argc, char *argv[])
{
	if(argc != 2) 
	{
      cerr << argv[0] << " The input filename is incorrect or missing in the last line of script.sh" << endl;  // check if filename given
	  return 0;
	}
	yyin = fopen(argv[1], "r");
	outlog.open("22301645_log.txt", ios::trunc);
	
	if(yyin == NULL)
	{
		cout<<"Couldn't open file"<<endl;
		return 0;
	}
    
	yyparse();
	
	//print number of lines
	outlog << "Total lines parsed: " << lines << endl; //print number of lines
	
	outlog.close();
	
	fclose(yyin);
	
	return 0;
}
