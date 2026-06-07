#include "../s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int status = OK;

  if (!A || (A->rows <= 0) || (A->columns <= 0) || !result)
    status = INCORRECT_MATRIX;
  else if (A->columns != A->rows)
    status = CALCULATION_ERROR;
  else {
    if (A->rows == 1)
      *result = A->matrix[0][0];
    else
      *result = find_det(A, A->rows);
  }
  return status;
}