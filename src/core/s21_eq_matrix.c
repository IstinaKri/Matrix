#include "../s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int flag = SUCCESS;
  if (A == NULL || B == NULL || A->rows != B->rows ||
      A->columns != B->columns) {
    flag = FAILURE;
  } else if (A->rows == 0 && A->columns == 0 && B->rows == 0 &&
             B->columns == 0) {
    flag = FAILURE;
  } else {
    for (int i = 0; i < A->rows && flag == SUCCESS; i++) {
      for (int j = 0; j < A->columns; j++) {
        if (fabs(A->matrix[i][j] - B->matrix[i][j]) > 1e-7) {
          flag = FAILURE;
          break;
        }
      }
    }
  }

  return flag;
}