#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator {
private:
    double m_result;
    int m_operationCount;

public:
    Calculator();
    Calculator& add(double value);
    Calculator& subtract(double value);
    Calculator& multiply(double value);
    Calculator& divide(double value);
    void clear();
    double getResult() const;
    int getOperationCount() const;
    void displayResult() const;
};

#endif
