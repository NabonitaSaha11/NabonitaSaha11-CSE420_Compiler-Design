%{

#include "symbol_table.h"
#include <cstdlib>
#include <fstream>
#include <vector>
#include <stack>

#define YYSTYPE symbol_info*

extern FILE *yyin;
int yyparse(void);
int yylex(void);
extern YYSTYPE yylval;

symbol_table* st = NULL;   // SYMBOL TABLE ER MAIN VARIABLE ETA - TO STORE EVERYTHING. MULTIPLE VARIABLES ER PROYOJONIYOTA KOMAY 
int bucket_size = 10;

int lines = 1;
ofstream outlog;

string current_decl_type;       //datatype mone rakhar jonno current declared e 
vector<pair<string, int> > pending_declarations;      // name, array size (0 হলে normal var)
vector<pair<string, string> > current_param_list;      // type, name
bool pending_function_scope = false;               // jaate porer function visit er age parameter assign korte mone thake 

int next_scope_id = 1;
stack<int> active_scope_ids;

void yyerror(char *s)
{
	outlog << "At line " << lines << " " << s << endl << endl;
}

%}

%token IF ELSE FOR WHILE DO BREAK INT CHAR FLOAT DOUBLE VOID RETURN SWITCH CASE DEFAULT CONTINUE PRINTLN ADDOP MULOP INCOP DECOP RELOP ASSIGNOP LOGICOP NOT LPAREN RPAREN LCURL RCURL LTHIRD RTHIRD COMMA SEMICOLON CONST_INT CONST_FLOAT ID

%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE

%%


// very start of parsing 
start : program
	{
		outlog << "At line no: " << lines << " start : program " << endl << endl;
		outlog << "Symbol Table" << endl << endl;

		if(st != NULL) st->print_all_scopes(outlog);
	}
	;

program : program unit
	{
		outlog << "At line no: " << lines << " program : program unit " << endl << endl;
		outlog << $1->getname() + "\n" + $2->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + "\n" + $2->getname(), "program");
	}
	| unit
	{
		outlog << "At line no: " << lines << " program : unit " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "program");
	}
	;

unit : var_declaration
	{
		outlog << "At line no: " << lines << " unit : var_declaration " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "unit");
	}
	| func_definition
	{
		outlog << "At line no: " << lines << " unit : func_definition " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "unit");
	}
	;



// You can now insert necessary information about the function into the symbol table
func_definition
	: type_specifier ID LPAREN parameter_list RPAREN
	{
		symbol_info* func_sym = new symbol_info($2->getname(), "");
		func_sym->set_symbol_category("function");
		func_sym->set_data_type($1->getname());
		func_sym->set_param_count((int)current_param_list.size());

		string param_det = "";
		for(int i = 0; i < (int)current_param_list.size(); i++)
		{
			func_sym->add_param_type(current_param_list[i].first);

			if(i > 0) param_det += ", ";
			param_det += current_param_list[i].first;
			if(current_param_list[i].second != "_dummy" && current_param_list[i].second != "")
				param_det += " " + current_param_list[i].second;
		}
		func_sym->set_param_details(param_det);

		if(st != NULL) st->insert(func_sym);

		pending_function_scope = true;
	}
	compound_statement
	{
		outlog << "At line no: " << lines << " func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement " << endl << endl;
		outlog << $1->getname() << " " << $2->getname() << "(" << $4->getname() << ")\n" << $7->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + " " + $2->getname() + "(" + $4->getname() + ")\n" + $7->getname(), "func_def");

		current_param_list.clear();
	}
	| type_specifier ID LPAREN RPAREN
	{
		current_param_list.clear();

		symbol_info* func_sym = new symbol_info($2->getname(), "");
		func_sym->set_symbol_category("function");
		func_sym->set_data_type($1->getname());
		func_sym->set_param_count(0);
		func_sym->set_param_details("");

		if(st != NULL) st->insert(func_sym);

		pending_function_scope = true;
	}
	compound_statement
	{
		outlog << "At line no: " << lines << " func_definition : type_specifier ID LPAREN RPAREN compound_statement " << endl << endl;
		outlog << $1->getname() << " " << $2->getname() << "()\n" << $6->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + " " + $2->getname() + "()\n" + $6->getname(), "func_def");
	}
	;

parameter_list : parameter_list COMMA type_specifier ID
	{
		outlog << "At line no: " << lines << " parameter_list : parameter_list COMMA type_specifier ID " << endl << endl;
		outlog << $1->getname() << "," << $3->getname() << " " << $4->getname() << endl << endl;

		current_param_list.push_back(make_pair($3->getname(), $4->getname()));
		$$ = new symbol_info($1->getname() + "," + $3->getname() + " " + $4->getname(), "param_list");
	}
	| parameter_list COMMA type_specifier
	{
		outlog << "At line no: " << lines << " parameter_list : parameter_list COMMA type_specifier " << endl << endl;
		outlog << $1->getname() << "," << $3->getname() << endl << endl;

		current_param_list.push_back(make_pair($3->getname(), "_dummy"));
		$$ = new symbol_info($1->getname() + "," + $3->getname(), "param_list");
	}
	| type_specifier ID
	{
		outlog << "At line no: " << lines << " parameter_list : type_specifier ID " << endl << endl;
		outlog << $1->getname() << " " << $2->getname() << endl << endl;

		current_param_list.clear();
		current_param_list.push_back(make_pair($1->getname(), $2->getname()));
		$$ = new symbol_info($1->getname() + " " + $2->getname(), "param_list");
	}
	| type_specifier
	{
		outlog << "At line no: " << lines << " parameter_list : type_specifier " << endl << endl;
		outlog << $1->getname() << endl << endl;

		current_param_list.clear();
		current_param_list.push_back(make_pair($1->getname(), "_dummy"));
		$$ = new symbol_info($1->getname(), "param_list");
	}
	;











compound_statement
	: LCURL
	{
		if(st != NULL)
		{
			st->enter_scope();
			next_scope_id++;
			active_scope_ids.push(next_scope_id);
			outlog << "New ScopeTable with ID " << next_scope_id << " created" << endl << endl;

			if(pending_function_scope)
			{
				for(int i = 0; i < (int)current_param_list.size(); i++)
				{
					string pname = current_param_list[i].second;
					if(pname != "_dummy" && pname != "")
					{
						symbol_info* p_sym = new symbol_info(pname, "");
						p_sym->set_symbol_category("variable");
						p_sym->set_data_type(current_param_list[i].first);
						st->insert(p_sym);
					}
				}
				pending_function_scope = false;
			}
		}
	}
	statements RCURL
	{
		outlog << "At line no: " << lines << " compound_statement : LCURL statements RCURL " << endl << endl;
		outlog << "{\n" + $3->getname() + "\n}" << endl << endl;

		$$ = new symbol_info("{\n" + $3->getname() + "\n}", "comp_stmnt");

		if(st != NULL)
		{
			st->print_all_scopes(outlog);
			outlog << "Scopetable with ID " << active_scope_ids.top() << " removed" << endl << endl;
			st->exit_scope();
			active_scope_ids.pop();
		}
	}



//EVERY LCURL MAKES CREATE A NEW SCOPE AND EVERY RCURL CAUSES TO EXIT THAT SCOPE ////////////////





	| LCURL
	{
		if(st != NULL)
		{
			st->enter_scope();
			next_scope_id++;
			active_scope_ids.push(next_scope_id);
			outlog << "New ScopeTable with ID " << next_scope_id << " created" << endl << endl;

			if(pending_function_scope)
			{
				for(int i = 0; i < (int)current_param_list.size(); i++)
				{
					string pname = current_param_list[i].second;
					if(pname != "_dummy" && pname != "")
					{
						symbol_info* p_sym = new symbol_info(pname, "");
						p_sym->set_symbol_category("variable");
						p_sym->set_data_type(current_param_list[i].first);
						st->insert(p_sym);
					}
				}
				pending_function_scope = false;
			}
		}
	}
	RCURL
	{
		outlog << "At line no: " << lines << " compound_statement : LCURL RCURL " << endl << endl;
		outlog << "{\n}" << endl << endl;

		$$ = new symbol_info("{\n}", "comp_stmnt");

		if(st != NULL)
		{
			st->print_all_scopes(outlog);
			outlog << "Scopetable with ID " << active_scope_ids.top() << " removed" << endl << endl;
			st->exit_scope();
			active_scope_ids.pop();
		}
	}
	;












//VARIABLE INSERTION 
//variable declarations should do more than print text. They must actually store the declared variables and arrays in the current scope

var_declaration : type_specifier declaration_list SEMICOLON
	{
		outlog << "At line no: " << lines << " var_declaration : type_specifier declaration_list SEMICOLON " << endl << endl;
		outlog << $1->getname() << " " << $2->getname() << ";" << endl << endl;

		$$ = new symbol_info($1->getname() + " " + $2->getname() + ";", "var_dec");

		for(int i = 0; i < (int)pending_declarations.size(); i++)
		{
			string n = pending_declarations[i].first;
			int arr_sz = pending_declarations[i].second;

			symbol_info* sym = new symbol_info(n, "");
			sym->set_data_type(current_decl_type);

			if(arr_sz > 0)
			{
				sym->set_symbol_category("array");
				sym->set_array_size(arr_sz);
			}
			else
			{
				sym->set_symbol_category("variable");
			}

			if(st != NULL) st->insert(sym);
		}
		pending_declarations.clear();
	}
	;

type_specifier : INT
	{
		outlog << "At line no: " << lines << " type_specifier : INT " << endl << endl;
		outlog << "int" << endl << endl;

		current_decl_type = "int";
		pending_declarations.clear();
		$$ = new symbol_info("int", "type");
	}
	| FLOAT
	{
		outlog << "At line no: " << lines << " type_specifier : FLOAT " << endl << endl;
		outlog << "float" << endl << endl;

		current_decl_type = "float";
		pending_declarations.clear();
		$$ = new symbol_info("float", "type");
	}
	| VOID
	{
		outlog << "At line no: " << lines << " type_specifier : VOID " << endl << endl;
		outlog << "void" << endl << endl;

		current_decl_type = "void";
		pending_declarations.clear();
		$$ = new symbol_info("void", "type");
	}
	;

declaration_list : declaration_list COMMA ID
	{
		outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID " << endl << endl;
		outlog << $1->getname() + "," << $3->getname() << endl << endl;

		pending_declarations.push_back(make_pair($3->getname(), 0));
		$$ = new symbol_info($1->getname() + "," + $3->getname(), "decl_list");
	}
	| declaration_list COMMA ID LTHIRD CONST_INT RTHIRD
	{
		outlog << "At line no: " << lines << " declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD " << endl << endl;
		outlog << $1->getname() + "," << $3->getname() << "[" << $5->getname() << "]" << endl << endl;

		int sz = atoi($5->getname().c_str());
		pending_declarations.push_back(make_pair($3->getname(), sz));
		$$ = new symbol_info($1->getname() + "," + $3->getname() + "[" + $5->getname() + "]", "decl_list");
	}
	| ID
	{
		outlog << "At line no: " << lines << " declaration_list : ID " << endl << endl;
		outlog << $1->getname() << endl << endl;

		pending_declarations.push_back(make_pair($1->getname(), 0));
		$$ = new symbol_info($1->getname(), "decl_list");
	}
	| ID LTHIRD CONST_INT RTHIRD
	{
		outlog << "At line no: " << lines << " declaration_list : ID LTHIRD CONST_INT RTHIRD " << endl << endl;
		outlog << $1->getname() << "[" << $3->getname() << "]" << endl << endl;

		int sz = atoi($3->getname().c_str());
		pending_declarations.push_back(make_pair($1->getname(), sz));
		$$ = new symbol_info($1->getname() + "[" + $3->getname() + "]", "decl_list");
	}
	;

statements : statement
	{
		outlog << "At line no: " << lines << " statements : statement " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "stmnts");
	}
	| statements statement
	{
		outlog << "At line no: " << lines << " statements : statements statement " << endl << endl;
		outlog << $1->getname() << "\n" << $2->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + "\n" + $2->getname(), "stmnts");
	}
	;

statement : var_declaration
	{
		outlog << "At line no: " << lines << " statement : var_declaration " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "stmnt");
	}
	| func_definition
	{
		outlog << "At line no: " << lines << " statement : func_definition " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "stmnt");
	}
	| expression_statement
	{
		outlog << "At line no: " << lines << " statement : expression_statement " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "stmnt");
	}
	| compound_statement
	{
		outlog << "At line no: " << lines << " statement : compound_statement " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "stmnt");
	}
	| FOR LPAREN expression_statement expression_statement expression RPAREN statement
	{
		outlog << "At line no: " << lines << " statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement " << endl << endl;
		outlog << "for(" << $3->getname() << $4->getname() << $5->getname() << ")\n" << $7->getname() << endl << endl;

		$$ = new symbol_info("for(" + $3->getname() + $4->getname() + $5->getname() + ")\n" + $7->getname(), "stmnt");
	}
	| IF LPAREN expression RPAREN statement %prec LOWER_THAN_ELSE
	{
		outlog << "At line no: " << lines << " statement : IF LPAREN expression RPAREN statement " << endl << endl;
		outlog << "if(" << $3->getname() << ")\n" << $5->getname() << endl << endl;

		$$ = new symbol_info("if(" + $3->getname() + ")\n" + $5->getname(), "stmnt");
	}
	| IF LPAREN expression RPAREN statement ELSE statement
	{
		outlog << "At line no: " << lines << " statement : IF LPAREN expression RPAREN statement ELSE statement " << endl << endl;
		outlog << "if(" << $3->getname() << ")\n" << $5->getname() << "\nelse\n" << $7->getname() << endl << endl;

		$$ = new symbol_info("if(" + $3->getname() + ")\n" + $5->getname() + "\nelse\n" + $7->getname(), "stmnt");
	}
	| WHILE LPAREN expression RPAREN statement
	{
		outlog << "At line no: " << lines << " statement : WHILE LPAREN expression RPAREN statement " << endl << endl;
		outlog << "while(" << $3->getname() << ")\n" << $5->getname() << endl << endl;

		$$ = new symbol_info("while(" + $3->getname() + ")\n" + $5->getname(), "stmnt");
	}
	| PRINTLN LPAREN ID RPAREN SEMICOLON
	{
		outlog << "At line no: " << lines << " statement : PRINTLN LPAREN ID RPAREN SEMICOLON " << endl << endl;
		outlog << "printf(" << $3->getname() << ");" << endl << endl;

		$$ = new symbol_info("printf(" + $3->getname() + ");", "stmnt");
	}
	| RETURN expression SEMICOLON
	{
		outlog << "At line no: " << lines << " statement : RETURN expression SEMICOLON " << endl << endl;
		outlog << "return " << $2->getname() << ";" << endl << endl;

		$$ = new symbol_info("return " + $2->getname() + ";", "stmnt");
	}
	;

expression_statement : SEMICOLON
	{
		outlog << "At line no: " << lines << " expression_statement : SEMICOLON " << endl << endl;
		outlog << ";" << endl << endl;

		$$ = new symbol_info(";", "expr_stmt");
	}
	| expression SEMICOLON
	{
		outlog << "At line no: " << lines << " expression_statement : expression SEMICOLON " << endl << endl;
		outlog << $1->getname() << ";" << endl << endl;

		$$ = new symbol_info($1->getname() + ";", "expr_stmt");
	}
	;

variable : ID
	{
		outlog << "At line no: " << lines << " variable : ID " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "varbl");
	}
	| ID LTHIRD expression RTHIRD
	{
		outlog << "At line no: " << lines << " variable : ID LTHIRD expression RTHIRD " << endl << endl;
		outlog << $1->getname() << "[" << $3->getname() << "]" << endl << endl;

		$$ = new symbol_info($1->getname() + "[" + $3->getname() + "]", "varbl");
	}
	;

expression : logic_expression
	{
		outlog << "At line no: " << lines << " expression : logic_expression " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "expr");
	}
	| variable ASSIGNOP logic_expression
	{
		outlog << "At line no: " << lines << " expression : variable ASSIGNOP logic_expression " << endl << endl;
		outlog << $1->getname() << "=" << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + "=" + $3->getname(), "expr");
	}
	;

logic_expression : rel_expression
	{
		outlog << "At line no: " << lines << " logic_expression : rel_expression " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "lgc_expr");
	}
	| rel_expression LOGICOP rel_expression
	{
		outlog << "At line no: " << lines << " logic_expression : rel_expression LOGICOP rel_expression " << endl << endl;
		outlog << $1->getname() << $2->getname() << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + $2->getname() + $3->getname(), "lgc_expr");
	}
	;

rel_expression : simple_expression
	{
		outlog << "At line no: " << lines << " rel_expression : simple_expression " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "rel_expr");
	}
	| simple_expression RELOP simple_expression
	{
		outlog << "At line no: " << lines << " rel_expression : simple_expression RELOP simple_expression " << endl << endl;
		outlog << $1->getname() << $2->getname() << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + $2->getname() + $3->getname(), "rel_expr");
	}
	;

simple_expression : term
	{
		outlog << "At line no: " << lines << " simple_expression : term " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "simp_expr");
	}
	| simple_expression ADDOP term
	{
		outlog << "At line no: " << lines << " simple_expression : simple_expression ADDOP term " << endl << endl;
		outlog << $1->getname() << $2->getname() << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + $2->getname() + $3->getname(), "simp_expr");
	}
	;

term : unary_expression
	{
		outlog << "At line no: " << lines << " term : unary_expression " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "term");
	}
	| term MULOP unary_expression
	{
		outlog << "At line no: " << lines << " term : term MULOP unary_expression " << endl << endl;
		outlog << $1->getname() << $2->getname() << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + $2->getname() + $3->getname(), "term");
	}
	;

unary_expression : ADDOP unary_expression
	{
		outlog << "At line no: " << lines << " unary_expression : ADDOP unary_expression " << endl << endl;
		outlog << $1->getname() << $2->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + $2->getname(), "un_expr");
	}
	| NOT unary_expression
	{
		outlog << "At line no: " << lines << " unary_expression : NOT unary_expression " << endl << endl;
		outlog << "!" << $2->getname() << endl << endl;

		$$ = new symbol_info("!" + $2->getname(), "un_expr");
	}
	| factor
	{
		outlog << "At line no: " << lines << " unary_expression : factor " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "un_expr");
	}
	;

factor : variable
	{
		outlog << "At line no: " << lines << " factor : variable " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "fctr");
	}
	| ID LPAREN argument_list RPAREN
	{
		outlog << "At line no: " << lines << " factor : ID LPAREN argument_list RPAREN " << endl << endl;
		outlog << $1->getname() << "(" << $3->getname() << ")" << endl << endl;

		$$ = new symbol_info($1->getname() + "(" + $3->getname() + ")", "fctr");
	}
	| LPAREN expression RPAREN
	{
		outlog << "At line no: " << lines << " factor : LPAREN expression RPAREN " << endl << endl;
		outlog << "(" << $2->getname() << ")" << endl << endl;

		$$ = new symbol_info("(" + $2->getname() + ")", "fctr");
	}
	| CONST_INT
	{
		outlog << "At line no: " << lines << " factor : CONST_INT " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "fctr");
	}
	| CONST_FLOAT
	{
		outlog << "At line no: " << lines << " factor : CONST_FLOAT " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "fctr");
	}
	| variable INCOP
	{
		outlog << "At line no: " << lines << " factor : variable INCOP " << endl << endl;
		outlog << $1->getname() << "++" << endl << endl;

		$$ = new symbol_info($1->getname() + "++", "fctr");
	}
	| variable DECOP
	{
		outlog << "At line no: " << lines << " factor : variable DECOP " << endl << endl;
		outlog << $1->getname() << "--" << endl << endl;

		$$ = new symbol_info($1->getname() + "--", "fctr");
	}
	;

argument_list : arguments
	{
		outlog << "At line no: " << lines << " argument_list : arguments " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "arg_list");
	}
	|
	{
		outlog << "At line no: " << lines << " argument_list :  " << endl << endl;
		outlog << "" << endl << endl;

		$$ = new symbol_info("", "arg_list");
	}
	;

arguments : arguments COMMA logic_expression
	{
		outlog << "At line no: " << lines << " arguments : arguments COMMA logic_expression " << endl << endl;
		outlog << $1->getname() << "," << $3->getname() << endl << endl;

		$$ = new symbol_info($1->getname() + "," + $3->getname(), "arg");
	}
	| logic_expression
	{
		outlog << "At line no: " << lines << " arguments : logic_expression " << endl << endl;
		outlog << $1->getname() << endl << endl;

		$$ = new symbol_info($1->getname(), "arg");
	}
	;

%%








int main(int argc, char *argv[])
{
	if(argc != 2)
	{
		cout << "Please input file name" << endl;
		return 0;
	}

	yyin = fopen(argv[1], "r");
	outlog.open("22301645_log.txt", ios::trunc);

	if(yyin == NULL)
	{
		cout << "Couldn't open file" << endl;
		return 0;
	}


//parser needs the symbol table object before parsing starts
//global scope needs to exist from the beginning

	st = new symbol_table(bucket_size);
	active_scope_ids.push(1);
	outlog << "New ScopeTable with ID 1 created" << endl << endl;

	yyparse();

	outlog << endl << "Total lines: " << lines << endl;

	outlog.close();
	fclose(yyin);

	return 0;
}