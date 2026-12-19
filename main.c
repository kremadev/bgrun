#include <stdio.h>
#include <unistd.h>

int main(int argc, char **argv) {
	if (argc < 2) {
		printf("usage: %s [command] [args...]\n", argv[0]);
		return 1;
	}
	int process = fork();
	if (process == 0) execvp(argv[1], &argv[1]);
	printf("pid %d\n", process);
	return 0;
}
