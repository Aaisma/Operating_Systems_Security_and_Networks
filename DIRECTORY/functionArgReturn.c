#include <stdio.h>
#include <time.h>

int jode(int a, int b) {
	return a+b;
}

int ghataune(int a, int b) {
	return a-b;
}

int multiply(int a, int b) {
	return a*b;
}

float divide(float a, float b) {
	return a/b;
}

int main() {
	int jod = jode(15, 10);
	int gatau = ghataune(15, 10);
	int mul = multiply(15, 10);
	int div = divide(15,10);

	printf("The sum is: %d\n", jod);
	printf("The difference is: %d\n", gatau);
	printf("The multiplication is: %d\n", mul);
	printf("The division is: %.2d\n", div);

	return 0;
}
