#ifndef SYMBOL_INFO_H  // same header multiple times include howa ta ke prevent kore 
#define SYMBOL_INFO_H  
#include<bits/stdc++.h>  //c er shob standard library include kore 
using namespace std; //  std::vector etc. na likhe code shorter/easier banaite used 

class symbol_info
{
private:
    string name;
    string type;

    // Write necessary attributes to store what type of symbol it is (variable/array/function)
    string symbol_category;
    // Write necessary attributes to store the type/return type of the symbol (int/float/void/...)
    string data_type;
    // Write necessary attributes to store the parameters of a function
    vector<string> param_types;           // ekta function er paramter types store kore 
    int param_count;
    string param_details;                // printing readable info er kaaje lage 

    symbol_info* next;                   //hashtable chaining er jonno pointer ja arek symbol_info object e pint kore
    // Write necessary attributes to store the array size if the symbol is an array
    int array_size;

public:
    symbol_info(string name, string type = "") //constructor
    {
        this->name = name;  //name variable ta class own kore + name parameter ta constructor diye pass hocche 
        this->type = type;
        

        //initialize korte 
        array_size = 0;
        param_count = 0;
        symbol_category = "";
        data_type = "";
        
        param_details = "";

        next = NULL;
    }



    // Write necessary functions to set and get the attributes

    // ekta function return kore stored value gula 
    string getname()
    {
    return name;
    }


    string get_name()
    {
        return name;
    }
    string get_type()
    {
        return type;
    }

    string get_data_type()
    {
        return data_type;
    }

    int get_array_size()
    {
        return array_size;
    }

    int get_param_count()
    {
        return param_count;
    }

    string get_symbol_category()
    {
        return symbol_category;
    }

    string get_param_details()
    {
        return param_details;
    }
    
    symbol_info* get_next()
    {
        return next;
    } 

    vector<string> get_param_types()                    // structured access of parameter type e help kore 
    {
        return param_types;
    }








    void set_param_details(string details)
    {
        param_details = details;
    }

    void set_symbol_category(string category)
    {
        symbol_category = category;
    }
    void set_data_type(string dtype)
    {
        data_type = dtype;
    }
    void set_array_size(int size)
    {
        array_size = size;
    }
    void set_param_count(int count)
    {
        param_count = count;
    }
    
    void add_param_type(string type)
    {
        param_types.push_back(type);
    }
    void set_param_types(vector<string> types)
    {
        param_types = types;
    }
    void clear_param_types()
    {
        param_types.clear();
    }

    void set_name(string name)
    {
        this->name = name;
    }
    void set_type(string type)
    {
        this->type = type;
    }

    void set_next(symbol_info* next)
    {
        this->next = next;
    }




   
// DESTRUCTOR ER ROLE PLAY KORCHE 
    ~symbol_info()
    {
        // Write necessary code to deallocate memory, if necessary
        param_types.clear();   //  parameter list khali korte shahajjo kore
        next = NULL;    // pointer detach kora hocche
    }
};

#endif