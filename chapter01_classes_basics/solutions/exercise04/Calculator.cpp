#include "Calculator.h"
#include <iostream>

Calculator::Calculator() {
    m_result = 0;
    m_operationCount = 0;
}

Calculator& Calculator::add(double value) {
    m_result += value;
    m_operationCount++;
    return *this;
}

Calculator& Calculator::subtract(double value) {
    m_result -= value;
    m_operationCount++;
    return *this;
}

Calculator& Calculator::multiply(double value) {
    m_result *= value;
    m_operationCount++;
    return *this;
}

Calculator& Calculator::divide(double value) {
    m_operationCount++;
    if (value == 0) {
        std::cout << "Error: divisor cannot be 0" << std::endl;
        return *this;
    }
    m_result /= value;
    return *this;
}

void Calculator::clear() {
    m_result = 0;
    m_operationCount = 0;
}

double Calculator::getResult() const {
    return m_result;
}

int Calculator::getOperationCount() const {
    return m_operationCount;
}

void Calculator::displayResult() const {
    std::cout << "Current result: " << m_result << std::endl;
    std::cout << "Operation count: " << m_operationCount << std::endl;
}
