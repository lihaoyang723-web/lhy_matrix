#include <iostream>
#include "matrix.h"
Matrix::Matrix()
{
    m = 0;
    n = 0;
    matrix = nullptr;
}
Matrix::Matrix(int m,int n)
{
    this->m = m;
    this->n = n;
    matrix = new int*[m];
    for(int i = 0;i < m;i++)
    {
        matrix[i] = new int [n];
    }
}
Matrix::Matrix(const Matrix &other):m(other.m),n(other.n)
{
    this->m = m;
    this->n = n;
    matrix = new int*[m];
    for(int i = 0;i < m;i++)
    {
        matrix[i] = new int [n];
        for(int j = 0;j < n;j++)
        {
            matrix[i][j] = other.matrix[i][j];
        }
    }
}
Matrix Matrix::operator+(const Matrix &b)const
{
    Matrix tmp = *this;
    for(int i = 0;i < m;i++)
    {
        for(int j = 0;j < n;j++)
        {
            tmp.matrix[i][j] += b.matrix[i][j]; 
        }
    }
    return tmp;
}
Matrix& Matrix::operator=(const Matrix &other) {
    if (this == &other) return *this; 
    for (int i = 0; i < m; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    m = other.m;
    n = other.n;
    matrix = new int*[m];
    for (int i = 0; i < m; i++) {
        matrix[i] = new int[n];
        for (int j = 0; j < n; j++) {
            matrix[i][j] = other.matrix[i][j];
        }
    }
    return *this;
}
std::ostream &operator<<(std::ostream &os,const Matrix &a)
{
    for(int i = 0;i < a.m;i++)
    {
        for(int j = 0;j < a.n;j++)
        {
            if(j!=a.n-1) os<<a.matrix[i][j]<<" ";
            else os<<a.matrix[i][j];
        }
        os<<std::endl;
    }
    return os;
}
std::istream &operator>>(std::istream &is,Matrix &obj)
{
    for(int i = 0;i < obj.m;i++)
    {
        for(int j = 0;j < obj.n;j++)
        {
            is>>obj.matrix[i][j];
        }
    }
    return is;
}
int Matrix::operator()(int m,int n)const
{
    return matrix[m][n];
}
Matrix::~Matrix() {
    if (matrix != nullptr) {
        for (int i = 0; i < m; i++) 
        {
            delete[] matrix[i];
        }
        delete[] matrix;
        matrix = nullptr;
    }
}