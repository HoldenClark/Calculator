#pragma once

class Calculator {
public:
    float ans;
    int operCount, exprCount;
    float resultAdd, resultSub, resultMult, resultDiv;
public:
    Calculator()
        : ans(0), operCount(0), exprCount(0), resultAdd(0), resultSub(0), resultMult(0), resultDiv(0)
    {
    }
    
    float GetAns();
    int GetOperationCount();
    int GetExpressionCount();
    void IncrementExpressionCount();
    void Reset();

    float Add(float a, float b);
    float Subtract(float a, float b);
    float Multiply(float a, float b);
    float Divide(float a, float b);

    float Add(float a);
    float Subtract(float a);
    float Multiply(float a);
    float Divide(float a);
};
