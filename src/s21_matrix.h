#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

#define SUCCESS 1
#define FAILURE 0
#define OK 0
#define INCORRECT_MATRIX 1
#define CALCULATION_ERROR 2

typedef struct matrix_struct {
  double **matrix;
  int rows;
  int columns;
} matrix_t;

int s21_create_matrix(int rows, int columns, matrix_t *result);

void s21_remove_matrix(matrix_t *A);

int s21_eq_matrix(matrix_t *A, matrix_t *B);

//Сложение (sum_matrix) и вычитание матриц (sub_matrix)
int s21_sum_matrix(matrix_t *A, matrix_t *B, matrix_t *result);
int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result);

//Умножение матрицы на число (mult_number). Умножение двух матриц (mult_matrix)

int s21_mult_number(matrix_t *A, double number, matrix_t *result);
int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result);

//Транспонирование матрицы (transpose)

int s21_transpose(matrix_t *A, matrix_t *result);

//Минор матрицы и матрица алгебраических дополнений (calc_complements)

int s21_calc_complements(matrix_t *A, matrix_t *result);

//Определитель матрицы (determinant)

int s21_determinant(matrix_t *A, double *result);

//Обратная матрица (inverse_matrix)

int s21_inverse_matrix(matrix_t *A, matrix_t *result);

void s21_initialize_matrix(matrix_t *A, double start_value,
                           double iteration_step);

void s21_set(double *nums, matrix_t *A);

double find_det(matrix_t *A, int size);
void find_minor(double **A, double **B, int row_limit, int column_limit,
                int size);