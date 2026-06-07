#include "../s21_matrix.h"

int s21_sum_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  if (!A || A->rows < 1 || A->columns < 1 || !B || B->rows < 1 ||
      B->columns < 1 || !result) {
    return INCORRECT_MATRIX;
  }

  if (A->rows != B->rows || A->columns != B->columns) {
    return CALCULATION_ERROR;
  }
  int flag = OK;
  s21_create_matrix(A->rows, A->columns, result);

  for (int i = 0; i < A->rows && flag == OK; i++) {
    for (int j = 0; j < A->columns; j++) {
      if (!isfinite(A->matrix[i][j]) || !isfinite(B->matrix[i][j])) {
        s21_remove_matrix(result);
        flag = CALCULATION_ERROR;
      }
      result->matrix[i][j] = A->matrix[i][j] + B->matrix[i][j];
    }
  }

  return flag;
}