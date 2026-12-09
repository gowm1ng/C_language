#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a;
	int* p;
	printf("%p, %p\n", &a, &p);
	a = 5;
	p = &a;
	printf("%p\n", p);
	return 0;
}