#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[] = {45, 87, 45, 89};
	printf("%p\n", a);
	printf("%p\n", &a[0]);
	for (int i = 0; i < 4; i++)
	{
		printf("%p\n", &a[i]);
	}
	return 0;
}