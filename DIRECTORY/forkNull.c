#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
	printf("Main Process\n");

	fork(); //Create Child
	wait(NULL); //Parent Waits

	printf("Child Process\n");
	return 0;
}
