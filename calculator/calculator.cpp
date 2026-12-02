// В этом файле определения функций.
// За основу возьмите решение предыдущей задачи.
#include <iostream>
#include <string>
#include <cmath>
#include "calculator.h"
using namespace std;

bool ReadNumber(Number& number){

if (!(cin >> number)) {
    cerr << "Error: Numeric operand expected" << endl;
return false;
} 
    return true;
}


bool RunCalculatorCycle() {

Number number = 0;
Number number2 = 0;
Number memory = 0;
string operation;
bool checkpoint = false;
    if (!ReadNumber(number)) {
        return false;
    }
    for(;;){
                    if (!(cin >> operation)) {

                        return false;
                    }
                    if (operation.size() == 1) {
                    switch(operation[0]) {
                    case '+' :
                    if (!ReadNumber(number2)) {
                    return false;
                    }
                        number += number2;
                    break;
                    case 'q' :
                    return true;
                    case '=':
                    cout << number << endl;
                    break;
                    case '-':
                    if (!ReadNumber(number2)) {
                        return false;
                        }
                        number -= number2; 
                        break;
                        
                    case '*':
                    if (!ReadNumber(number2)) {   
                            return false;
                        }

                        number *= number2; 
                        break;
                    case '/':
                    if (!ReadNumber(number2)) { 
                        return false;
                    }
                        number /= number2; 
                        break;
                    case ':':
                    if (!ReadNumber(number2)) {
                        return false;
                    }
                        number = number2; 
                        break;
                    case 'c':
                        number = 0;
                        break;    
                    case 's':
                        memory = number;
                        checkpoint = true;
                        break; 
                    case 'l':
                    if (!checkpoint) {
                            cerr << "Error: Memory is empty" << endl;
                        return false;
                    }
                        number = memory;
                        break;
                    default:
                    cerr << "Error: Unknown token " << operation << endl;
                    return false;
                    }
                    } else if(operation == "**") {
                    if (!ReadNumber(number2)) {
                        return false;
                    }
                    number = pow(number, number2);
                } else {
                cerr << "Error: Unknown token " << operation << endl;
                return false;
                }

            }
        }
    