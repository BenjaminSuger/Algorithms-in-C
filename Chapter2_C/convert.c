#include <stdio.h>
#include <unistd.h>

# define BUFFER_SIZE 100

int convert(char *buffer) {
	ssize_t result = 0;
	while(*buffer) {
		result = (result * 10) + (*buffer - 48);
		buffer++;
	}
	return (int) result;
}

int main(void) {
	char buffer[BUFFER_SIZE];

	ssize_t n = read(0, buffer, BUFFER_SIZE - 1);
	buffer[n - 1] = '\0';
	printf("value to convert to int : %s\n", buffer);
	int result = convert(buffer);
	printf("value converted to int : %d\n", result);
}
