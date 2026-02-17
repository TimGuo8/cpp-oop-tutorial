#include "Matrix.h"
#include <iostream>

Matrix::Matrix(int rows, int cols) : m_rows(rows), m_cols(cols) {
    m_data = new int*[m_rows];
    for (int i = 0; i < m_rows; i++) {
        m_data[i] = new int[m_cols];
        for (int j = 0; j < m_cols; j++) {
            m_data[i][j] = 0;
        }
    }
    std::cout << "Constructor: " << m_rows << "x" << m_cols << " matrix" << std::endl;
}

Matrix::Matrix(const Matrix& other) : m_rows(other.m_rows), m_cols(other.m_cols) {
    m_data = new int*[m_rows];
    for (int i = 0; i < m_rows; i++) {
        m_data[i] = new int[m_cols];
        for (int j = 0; j < m_cols; j++) {
            m_data[i][j] = other.m_data[i][j];
        }
    }
    std::cout << "Copy constructor: " << m_rows << "x" << m_cols << " matrix" << std::endl;
}

Matrix::~Matrix() {
    for (int i = 0; i < m_rows; i++) {
        delete[] m_data[i];
    }
    delete[] m_data;
    std::cout << "Destructor: " << m_rows << "x" << m_cols << " matrix" << std::endl;
}

void Matrix::set(int row, int col, int value) {
    if (row >= 0 && row < m_rows && col >= 0 && col < m_cols) {
        m_data[row][col] = value;
    }
}

int Matrix::get(int row, int col) const {
    if (row >= 0 && row < m_rows && col >= 0 && col < m_cols) {
        return m_data[row][col];
    }
    return 0;
}

void Matrix::display() const {
    std::cout << "Matrix:" << std::endl;
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            std::cout << m_data[i][j];
            if (j < m_cols - 1) std::cout << " ";
        }
        std::cout << std::endl;
    }
}

int Matrix::getRows() const {
    return m_rows;
}

int Matrix::getCols() const {
    return m_cols;
}
