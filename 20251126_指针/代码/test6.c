#include <stdio.h>
int main(int argc, char const *argv[])
{
	int* a;
	char* b;
	double* c;
	printf("%zu\n", sizeof(a));
	printf("%zu\n", sizeof(b));
	printf("%zu\n", sizeof(c));
	return 0;
}