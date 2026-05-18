#include <iostream>
#include <stdexcept>
#include <string>
#include "Calculator.h"

enum class Operation { add = 1, subtract, multiply, divide };

Operation getOperation(int userInput) {
    switch(userInput) {
        case 1: return Operation::add;
        case 2: return Operation::subtract;
        case 3: return Operation::multiply;
        case 4: return Operation::divide;
        default: 
        {   
            std::cin.clear();
            std::cin.ignore(256, '\n');
            throw std::invalid_argument("Argument must be 1-4");
            break;
        }
    }
}

int main() {
    std::cout << "Hello World!" << std::endl;

    Calculator c;
    int userInput;
    Operation currOperation;
    float inputOne, inputTwo;
    std::string finWithExpr, finWithProg;

    while(true) {
        std::cout << "Enter the integer associated with the operation you want to perform [add(1), subtract(2), multiply(3), divide(4)]" << std::endl;
        std::cin >> userInput;
        try {
            currOperation = getOperation(userInput);
        } catch (const std::invalid_argument& ia) {
            continue;
        }

        if (c.GetOperationCount() == 0) { 
            std::cout << "Enter first input: " << std::endl;
            std::cin >> inputOne;
    
            std::cout << "Enter second input: " << std::endl;
            std::cin >> inputTwo;
        } else {
            std::cout << "Enter next input: " << std::endl;
            std::cin >> inputOne;
        }

        if (std::cin.fail()) {
            std::cout << "That is not a number." << std::endl;
            std::cin.clear();
            continue;
        }
        
        if (currOperation == Operation::add) {
            c.GetOperationCount() > 0 ? c.Add(inputOne) : c.Add(inputOne, inputTwo);
        } else if (currOperation == Operation::subtract) {
            c.GetOperationCount() > 0 ? c.Subtract(inputOne) : c.Subtract(inputOne, inputTwo);
        } else if (currOperation == Operation::multiply) {
            c.GetOperationCount() > 0 ? c.Multiply(inputOne) : c.Multiply(inputOne, inputTwo);
        } else if (currOperation == Operation::divide) {
            c.GetOperationCount() > 0 ? c.Divide(inputOne) : c.Divide(inputOne, inputTwo);
        } else {
            std::cout << "Not a valid operation" << std::endl;
        }

        std::cout << "Current value: " << c.GetAns() << std::endl;

        std::cout << "Would you like to do another operation? (y/n)" << std::endl;
        std::cin >> finWithExpr;

        if (finWithExpr == "n" || finWithExpr == "N") {
            std::cout << "That expression contained " << c.GetOperationCount() << " operations." << std::endl;
            c.IncrementExpressionCount();
            c.Reset();
        } else {
            continue;
        }

        std::cout << "Would you like to calculate another expression? (y/n)" << std::endl;
        std::cin >> finWithProg;

        if (finWithProg == "n" || finWithProg == "N") {
            std::cout << "You calculated: " << c.GetExpressionCount() << " expressions." << std::endl;
            break;
        }
    }
    

    std::cout << "Thank you for using Holden's calculator!" << std::endl;
}
