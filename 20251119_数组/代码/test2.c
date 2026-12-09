#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[5] = {12, 45, 32, 76, 34};
	int b[5] = {15, 65};
	int c[] = {34, 98, 45};
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", b[i]);
	}
	printf("\n");
	for (int i = 0; i < 3; i++)
	{
		printf("%d ", c[i]);
	}
	printf("\n");
	return 0;
}