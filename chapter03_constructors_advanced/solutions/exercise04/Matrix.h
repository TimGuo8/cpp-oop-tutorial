#ifndef MATRIX_H
#define MATRIX_H

class Matrix {
private:
    int** m_data;
    int m_rows;
    int m_cols;

public:
    Matrix(int rows, int cols);
    Matrix(const Matrix& other);
    ~Matrix();
    void set(int row, int col, int value);
    int get(int row, int col) const;
    void display() const;
    int getRows() const;
    int getCols() const;
};

#endif
