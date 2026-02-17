#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>

class Matrix {
private:
    int** m_data;
    int m_rows;
    int m_cols;

public:
    Matrix(int rows, int cols);
    Matrix(const Matrix& other);
    ~Matrix();

    Matrix& operator=(const Matrix& other);
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator*(int scalar) const;

    bool operator==(const Matrix& other) const;
    bool operator!=(const Matrix& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Matrix& m);
    friend Matrix operator*(int scalar, const Matrix& m);

    int* operator[](int row);
    const int* operator[](int row) const;

    Matrix transpose() const;
    int getRows() const;
    int getCols() const;
};

#endif
