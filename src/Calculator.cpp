#include "Calculator.h"

float Calculator::GetAns() {
    return ans;
}   

int Calculator::GetOperationCount() {
    return operCount;
}

int Calculator::GetExpressionCount() {
    return exprCount;
}

void Calculator::IncrementExpressionCount() {
    exprCount++;
}

void Calculator::Reset() {
    operCount = 0;
    ans = 0;
}

float Calculator::Add(float a, float b) {
    ans = a + b;
    operCount++;
    return ans;
}

float Calculator::Subtract(float a, float b) {
    ans = a - b;
    operCount++;
    return ans;
}

float Calculator::Multiply(float a, float b) {
    ans = a * b;
    operCount++;
    return ans;
}

float Calculator::Divide(float a, float b) {
    ans = a / b;
    operCount++;
    return ans;
}



float Calculator::Add(float a) {
    ans = ans + a;
    operCount++;
    return ans;
}

float Calculator::Subtract(float a) {
    ans = ans - a;
    operCount++;
    return ans;
}

float Calculator::Multiply(float a) {
    ans = ans * a;
    operCount++;
    return ans;
}

float Calculator::Divide(float a) {
    ans = ans / a;
    operCount++;
    return ans;
}
