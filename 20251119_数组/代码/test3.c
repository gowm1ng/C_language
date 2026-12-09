#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[5] = {12, 45, 32, 76, 34};
	int len = sizeof(a) / sizeof(a[0]);
	for (int i = 0; i < len; i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}