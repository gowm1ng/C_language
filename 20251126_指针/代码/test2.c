#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	int b = 10;
	printf("%d, %d\n", a, b);
	printf("%p, %p\n", &a, &b);
	return 0;
}