#pragma once

#include <cmath>
#include <cstring>
#include <exception>
#include <iostream>

#define S21_EPS 1e-7

class S21Matrix {
 private:
  int rows_, cols_;
  double *matrix_;

 public:
  S21Matrix();
  S21Matrix(int rows, int cols);
  S21Matrix(const S21Matrix &other) noexcept;
  S21Matrix(S21Matrix &&other) noexcept;
  ~S21Matrix() noexcept;

  int GetRows() const;
  int GetCols() const;
  void SetRows(int rows);
  void SetCols(int cols);

  S21Matrix operator+(const S21Matrix &other) const;
  S21Matrix operator-(const S21Matrix &other) const;
  S21Matrix operator*(const S21Matrix &other) const;
  S21Matrix operator*(double a) const;

  bool operator==(const S21Matrix &other) const;

  S21Matrix &operator=(const S21Matrix &other) noexcept;
  S21Matrix &operator=(S21Matrix &&other) noexcept;
  S21Matrix &operator+=(const S21Matrix &other);
  S21Matrix &operator-=(const S21Matrix &other);
  S21Matrix &operator*=(const S21Matrix &other);
  S21Matrix &operator*=(double a);

  double &operator()(int i, int j);
  const double &operator()(int i, int j) const;

  bool EqMatrix(const S21Matrix &other) const;
  void SumMatrix(const S21Matrix &other);
  void SubMatrix(const S21Matrix &other);
  void MulNumber(double num);
  void MulMatrix(const S21Matrix &other);
  S21Matrix Transpose() const;
  S21Matrix CalcComplements() const;
  double Determinant() const;
  double DeterminantMatrix(const S21Matrix &A, int size) const;
  S21Matrix InverseMatrix() const;
  void GetMinor(S21Matrix &minor, int skip_row, int skip_col) const;

  friend S21Matrix operator*(double a, const S21Matrix &other);
};