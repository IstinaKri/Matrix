CC = gcc
FLAGS = -Wall -Wextra -Werror -std=c11
LEAKS = leaks -atExit --
GCOV_FLAGS = -fprofile-arcs -ftest-coverage
FLAG_TEST = -lcheck

ifeq ($(shell uname), Linux)
    FLAG_TEST += -lsubunit -lm
endif

REPORT_DIR = ./report

all: test gcov_report

s21_matrix.a:
	$(CC) $(FLAGS) -c core/*.c 
	ar -rcs s21_matrix.a *.o
	ranlib s21_matrix.a

test: s21_matrix.a
	$(CC) $(FLAGS) main.c core/*.c   tests/*.c -o test.out $(GCOV_FLAGS) $(FLAG_TEST)
	./test.out
	
gcov_report:
	lcov -t test --output-file report.info --capture --rc branch_coverage=1 -q --directory ./
	genhtml -o $(REPORT_DIR) report.info
	@open report/index.html

clean:
	rm -rf report
	rm -rf *.o
	rm -rf *.a
	rm -f *.info
	rm -f *.out
	rm -f *.gcno
	rm -f *.gcda
	rm -f *.gch
	@clear

clang:
	@cp ../materials/linters/.clang-format .
	@clang-format -i *.c
	@clang-format -i *.h
	@clang-format -i tests/*.c
	@clang-format -i tests/*.h
	@clang-format -i core/*.c
	@rm ./.clang-format

clang-test:
	@cp ../materials/linters/.clang-format .
	@clang-format -n *.c
	@clang-format -n *.h
	@clang-format -n core/*.c
	@clang-format -n tests/*.c
	@clang-format -n tests/*.h
	@rm ./.clang-format


leaks:
	$(CHEAK) ./test.out

valgrind:
	valgrind --leak-check=full --show-leak-kinds=all ./test.out
	@mv *.*.gcda "report file"
