#ifndef TEST_S21_H_
#define TEST_S21_H_

#include <check.h>

#include "../s21_matrix.h"

Suite *suite_mult_number(void);
Suite *suite_mult_matrix(void);
Suite *suite_transpose(void);
Suite *suite_calc_complements(void);
Suite *suite_determinant(void);
Suite *suite_inverse_matrix(void);
Suite *suite_sub_matri(void);
Suite *suite_sum_matrix(void);
Suite *suite_eq_matrix(void);
Suite *suite_remove_matrix(void);
Suite *suite_create_matrix(void);

void run_test(void);
void run_testcase(Suite *testcase);

#endif
