#include "calculator.h"
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

using Number = double;

bool ReadNumber(Number& result){
    cin >> result;
    if (!cin){
        cerr << "Error: Numeric operand expected" << endl;
        return false;
    }
    else {
        return true;
    }
}

bool RunCalculatorCycle(){
    Number initial_count;
    Number operand;
    Number sum_accum = 0;
    Number memory;
    bool has_memory = false;

    ReadNumber(initial_count);

    string op;
    while (cin >> op){
        if (op == "*"){
            cin >> operand;
            if (!cin) {
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            sum_accum = initial_count * operand;
            initial_count = sum_accum;
        }
        else if (op == "/"){
            cin >> operand;
            if (!cin) {
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            sum_accum = initial_count / operand;
            initial_count = sum_accum;
        }
        else if (op == "+"){
            cin >> operand;
            if (!cin) {
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            sum_accum = initial_count + operand;
            initial_count = sum_accum;
        }
        else if (op == "-"){
            cin >> operand;
            if (!cin) {
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            sum_accum = initial_count - operand;
            initial_count = sum_accum;
        }
        else if (op == "**"){
            cin >> operand;
            if (!cin){
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            sum_accum = pow(initial_count, operand);
            initial_count = sum_accum;
        }
        else if (op == "q"){
            return true;
        }
        else if (op == ":"){
            cin >> operand;
            if (!cin){
                cerr << "Error: Numeric operand expected" << endl;
                return false;
            }
            initial_count = operand;
            sum_accum = operand;
        }
        else if (op == "c"){
            sum_accum = 0;
            initial_count = 0;
        }
        else if (op == "="){
            cout << sum_accum << endl;
        }
        else if (op == "s"){
            memory = sum_accum;
            has_memory = true;
        }
        else if (op == "l"){
            if (has_memory == false){
                cerr << "Error: Memory is empty" << endl;
                return false;
            }
            sum_accum = memory;
            initial_count = memory;
        }
        else {
            cerr << "Error: Unknown token " << op << endl;
            return false;
        }
    }
    return true;
}
