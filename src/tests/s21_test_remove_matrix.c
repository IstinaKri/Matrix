#include "s21_tests.h"

START_TEST(s21_remove_matrix_1) {
  matrix_t A = {};
  s21_create_matrix(5, 5, &A);
  s21_remove_matrix(&A);
  ck_assert_ptr_null(A.matrix);
}
END_TEST

START_TEST(s21_remove_matrix_2) {
  matrix_t A = {};
  s21_remove_matrix(&A);
  ck_assert_int_eq(1, 1);
}
END_TEST

Suite *suite_remove_matrix(void) {
  Suite *s = suite_create("\033[45m-=test_s21_remove_matrix=-\033[0m");
  TCase *tc = tcase_create("test_s21_remove_matrix_tc");
  tcase_add_test(tc, s21_remove_matrix_1);
  tcase_add_test(tc, s21_remove_matrix_2);
  suite_add_tcase(s, tc);
  return s;
}
