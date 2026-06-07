#include "../s21_matrix.h"

int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  if (!A || !B || !A->matrix || !B->matrix || A->rows <= 0 || A->columns <= 0 ||
      B->rows <= 0 || B->columns <= 0) {
    return INCORRECT_MATRIX;
  }

  if (A->rows != B->rows || A->columns != B->columns) {
    return CALCULATION_ERROR;
  }

  int flag = OK;
  for (int i = 0; i < A->rows && flag == OK; i++) {
    for (int j = 0; j < A->columns; j++) {
      if (!isfinite(A->matrix[i][j]) || !isfinite(B->matrix[i][j])) {
        flag = CALCULATION_ERROR;
        break;
      }
    }
  }

  if (flag == OK) {
    int status = s21_create_matrix(A->rows, A->columns, result);
    if (status != OK) {
      flag = status;
    } else {
      for (int i = 0; i < A->rows && flag == OK; i++) {
        for (int j = 0; j < A->columns; j++) {
          result->matrix[i][j] = A->matrix[i][j] - B->matrix[i][j];
        }
      }
    }
  }

  return flag;
}