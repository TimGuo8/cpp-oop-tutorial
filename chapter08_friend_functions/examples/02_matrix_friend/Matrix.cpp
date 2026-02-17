#include "Matrix.h"
#include <stdexcept>

Matrix::Matrix(int rows, int cols) : m_rows(rows), m_cols(cols) {
    m_data = new double*[m_rows];
    for (int i = 0; i < m_rows; ++i) {
        m_data[i] = new double[m_cols]();
    }
}

Matrix::Matrix(const Matrix& other) : m_rows(other.m_rows), m_cols(other.m_cols) {
    m_data = new double*[m_rows];
    for (int i = 0; i < m_rows; ++i) {
        m_data[i] = new double[m_cols];
        for (int j = 0; j < m_cols; ++j) {
            m_data[i][j] = other.m_data[i][j];
        }
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < m_rows; ++i) {
        delete[] m_data[i];
    }
    delete[] m_data;
}

Matrix& Matrix::operator=(const Matrix& other) {
    if (this != &other) {
        for (int i = 0; i < m_rows; ++i) {
            delete[] m_data[i];
        }
        delete[] m_data;

        m_rows = other.m_rows;
        m_cols = other.m_cols;
        m_data = new double*[m_rows];
        for (int i = 0; i < m_rows; ++i) {
            m_data[i] = new double[m_cols];
            for (int j = 0; j < m_cols; ++j) {
                m_data[i][j] = other.m_data[i][j];
            }
        }
    }
    return *this;
}

void Matrix::set(int row, int col, double value) {
    if (row >= 0 && row < m_rows && col >= 0 && col < m_cols) {
        m_data[row][col] = value;
    }
}

double Matrix::get(int row, int col) const {
    if (row >= 0 && row < m_rows && col >= 0 && col < m_cols) {
        return m_data[row][col];
    }
    return 0.0;
}

Matrix operator+(const Matrix& a, const Matrix& b) {
    if (a.m_rows != b.m_rows || a.m_cols != b.m_cols) {
        throw std::invalid_argument("Matrix dimensions must match");
    }
    Matrix result(a.m_rows, a.m_cols);
    for (int i = 0; i < a.m_rows; ++i) {
        for (int j = 0; j < a.m_cols; ++j) {
            result.m_data[i][j] = a.m_data[i][j] + b.m_data[i][j];
        }
    }
    return result;
}

Matrix operator*(const Matrix& a, const Matrix& b) {
    if (a.m_cols != b.m_rows) {
        throw std::invalid_argument("Invalid matrix dimensions for multiplication");
    }
    Matrix result(a.m_rows, b.m_cols);
    for (int i = 0; i < a.m_rows; ++i) {
        for (int j = 0; j < b.m_cols; ++j) {
            for (int k = 0; k < a.m_cols; ++k) {
                result.m_data[i][j] += a.m_data[i][k] * b.m_data[k][j];
            }
        }
    }
    return result;
}

std::ostream& operator<<(std::ostream& os, const Matrix& m) {
    for (int i = 0; i < m.m_rows; ++i) {
        for (int j = 0; j < m.m_cols; ++j) {
            os << m.m_data[i][j] << " ";
        }
        os << "\n";
    }
    return os;
}
