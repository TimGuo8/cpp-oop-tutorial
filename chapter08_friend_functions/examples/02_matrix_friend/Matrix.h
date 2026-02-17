#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>

class Matrix {
private:
    int m_rows, m_cols;
    double** m_data;

public:
    Matrix(int rows, int cols);
    Matrix(const Matrix& other);
    ~Matrix();
    Matrix& operator=(const Matrix& other);

    void set(int row, int col, double value);
    double get(int row, int col) const;

    friend Matrix operator+(const Matrix& a, const Matrix& b);
    friend Matrix operator*(const Matrix& a, const Matrix& b);
    friend std::ostream& operator<<(std::ostream& os, const Matrix& m);
};

#endif
