#include "../s21_matrix.h"

int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  if (!A || !B || !A->matrix || !B->matrix || A->rows <= 0 || A->columns <= 0 ||
      B->rows <= 0 || B->columns <= 0 || !result) {
    return INCORRECT_MATRIX;
  }

  if (A->columns != B->rows) {
    return CALCULATION_ERROR;
  }

  int flag = OK;
  int status = s21_create_matrix(A->rows, B->columns, result);
  if (status != OK) {
    flag = status;
  } else {
    for (int i = 0; i < A->rows && flag == OK; i++) {
      for (int j = 0; j < B->columns && flag == OK; j++) {
        double sum = 0.0;
        for (int k = 0; k < A->columns; k++) {
          double product = A->matrix[i][k] * B->matrix[k][j];
          if (!isfinite(product)) {
            flag = CALCULATION_ERROR;
            break;
          }
          sum += product;
        }
        if (flag != OK) {
          break;
        }
        if (!isfinite(sum)) {
          flag = CALCULATION_ERROR;
          break;
        }
        result->matrix[i][j] = sum;
      }
      if (flag != OK) {
        break;
      }
    }
  }

  if (flag != OK) {
    s21_remove_matrix(result);
  }

  return flag;
}