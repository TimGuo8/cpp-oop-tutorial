#include "Matrix.h"

Matrix::Matrix(int rows, int cols) : m_rows(rows), m_cols(cols) {
    m_data = new int*[m_rows];
    for (int i = 0; i < m_rows; i++) {
        m_data[i] = new int[m_cols];
        for (int j = 0; j < m_cols; j++) {
            m_data[i][j] = 0;
        }
    }
}

Matrix::Matrix(const Matrix& other) : m_rows(other.m_rows), m_cols(other.m_cols) {
    m_data = new int*[m_rows];
    for (int i = 0; i < m_rows; i++) {
        m_data[i] = new int[m_cols];
        for (int j = 0; j < m_cols; j++) {
            m_data[i][j] = other.m_data[i][j];
        }
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < m_rows; i++) {
        delete[] m_data[i];
    }
    delete[] m_data;
}

Matrix& Matrix::operator=(const Matrix& other) {
    if (this != &other) {
        for (int i = 0; i < m_rows; i++) {
            delete[] m_data[i];
        }
        delete[] m_data;

        m_rows = other.m_rows;
        m_cols = other.m_cols;
        m_data = new int*[m_rows];
        for (int i = 0; i < m_rows; i++) {
            m_data[i] = new int[m_cols];
            for (int j = 0; j < m_cols; j++) {
                m_data[i][j] = other.m_data[i][j];
            }
        }
    }
    return *this;
}

Matrix Matrix::operator+(const Matrix& other) const {
    Matrix result(m_rows, m_cols);
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            result.m_data[i][j] = m_data[i][j] + other.m_data[i][j];
        }
    }
    return result;
}

Matrix Matrix::operator-(const Matrix& other) const {
    Matrix result(m_rows, m_cols);
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            result.m_data[i][j] = m_data[i][j] - other.m_data[i][j];
        }
    }
    return result;
}

Matrix Matrix::operator*(const Matrix& other) const {
    Matrix result(m_rows, other.m_cols);
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < other.m_cols; j++) {
            for (int k = 0; k < m_cols; k++) {
                result.m_data[i][j] += m_data[i][k] * other.m_data[k][j];
            }
        }
    }
    return result;
}

Matrix Matrix::operator*(int scalar) const {
    Matrix result(m_rows, m_cols);
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            result.m_data[i][j] = m_data[i][j] * scalar;
        }
    }
    return result;
}

bool Matrix::operator==(const Matrix& other) const {
    if (m_rows != other.m_rows || m_cols != other.m_cols) return false;
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            if (m_data[i][j] != other.m_data[i][j]) return false;
        }
    }
    return true;
}

bool Matrix::operator!=(const Matrix& other) const {
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Matrix& m) {
    for (int i = 0; i < m.m_rows; i++) {
        for (int j = 0; j < m.m_cols; j++) {
            os << m.m_data[i][j];
            if (j < m.m_cols - 1) os << " ";
        }
        if (i < m.m_rows - 1) os << std::endl;
    }
    return os;
}

Matrix operator*(int scalar, const Matrix& m) {
    return m * scalar;
}

int* Matrix::operator[](int row) {
    return m_data[row];
}

const int* Matrix::operator[](int row) const {
    return m_data[row];
}

Matrix Matrix::transpose() const {
    Matrix result(m_cols, m_rows);
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            result.m_data[j][i] = m_data[i][j];
        }
    }
    return result;
}

int Matrix::getRows() const { return m_rows; }
int Matrix::getCols() const { return m_cols; }
