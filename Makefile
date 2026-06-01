CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -lm

all: test_quadratic test_integral test_list test_stack

clean:
	rm -f test_quadratic test_integral test_list test_stack *.o *.a

test_quadratic: test_quadratic.c quadratic.c
	$(CC) $(CFLAGS) test_quadratic.c quadratic.c -o test_quadratic

test_integral: test_integral.c integral.c
	$(CC) $(CFLAGS) test_integral.c integral.c -o test_integral

test_list: test_list.c list.c
	$(CC) $(CFLAGS) test_list.c list.c -o test_list

test_stack: test_stack.c stack.c
	$(CC) $(CFLAGS) test_stack.c stack.c -o test_stack

test: all
	./test_quadratic && ./test_integral && ./test_list && ./test_stack

format:
	clang-format -i *.c *.h

check-format:
	clang-format --dry-run --Werror *.c *.h
