#ifndef MATRIX_H
#define MATRIX_H
#include <iostream>
class Matrix
{
    int m;
    int n;
    int **matrix;
    public:
    Matrix();
    Matrix(int m,int n);
    Matrix(const Matrix &other);
    Matrix operator+(const Matrix &b)const;
    Matrix& operator=(const Matrix &other);
    int operator()(int m ,int n)const;
    friend std::ostream &operator<<(std::ostream &os,const Matrix &a);
    friend std::istream &operator>>(std::istream &is,Matrix &obj);
    ~Matrix();
};
#endif