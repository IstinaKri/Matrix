#include "../s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  if (!A || A->rows < 1 || A->columns < 1 || !result) {
    return INCORRECT_MATRIX;
  }

  int flag = OK;
  int status = s21_create_matrix(A->rows, A->columns, result);
  if (status != OK) {
    flag = status;
  } else {
    for (int i = 0; i < A->rows && flag == OK; i++) {
      for (int j = 0; j < A->columns; j++) {
        double value = A->matrix[i][j] * number;
        if (!isfinite(value)) {
          flag = CALCULATION_ERROR;
        }
        result->matrix[i][j] = value;
      }
    }
  }

  return flag;
}
