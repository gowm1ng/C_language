#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	int b = 10;
	printf("a=%d, b=%d\n", a, b);
	int temp;
	temp = a;
	a = b;
	b = temp;
	printf("a=%d, b=%d\n", a, b);
	return 0;
}