#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[] = {45, 76, 34, 98, 78};
	int len = sizeof(a) / sizeof(a[0]);
	for (int i = 0; i < len; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
	int* p = a;
	for (int i = 0; i < len; i++)
	{
		printf("%d ", *(p+i));
	}
	return 0;
}