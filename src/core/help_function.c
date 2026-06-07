#include "../s21_matrix.h"

void s21_initialize_matrix(matrix_t *A, double start_value,
                           double iteration_step) {
  if (A != NULL && A->matrix != NULL) {
    double value = start_value;
    for (int i = 0; i < A->rows; i++) {
      for (int j = 0; j < A->columns; j++) {
        A->matrix[i][j] = value;
        value += iteration_step;
      }
    }
  }
}

double find_det(matrix_t *A, int size) {
  double det = 0;
  if (size == 1)
    det = A->matrix[0][0];
  else if (size > 1) {
    matrix_t B;
    s21_create_matrix(size, size, &B);
    for (int sign = 1, i = 0; i < size; i++, sign *= (-1)) {
      find_minor(A->matrix, B.matrix, 0, i, size);
      det += sign * A->matrix[0][i] * find_det(&B, size - 1);
    }
    s21_remove_matrix(&B);
  }
  return det;
}

void find_minor(double **A, double **B, int row_limit, int column_limit,
                int size) {
  for (int row = 0, i = 0; row < size; row++) {
    for (int column = 0, j = 0; column < size; column++) {
      if (row != row_limit && column != column_limit) {
        B[i][j++] = A[row][column];
        if (j == (size - 1)) {
          j = 0;
          i++;
        }
      }
    }
  }
}

void s21_set(double *nums, matrix_t *A) {
  int count = 0;
  for (int i = 0; i < A->rows; i++) {
    for (int j = 0; j < A->columns; j++) {
      A->matrix[i][j] = nums[count];
      count++;
    }
  }
}