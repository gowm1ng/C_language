#include <stdio.h>

//bench mark sort 1PB
int main(int argc, char const *argv[])
{
	int a[] = {12, 45, 32, 76, 34, 87};
	int len = sizeof(a) / sizeof(a[0]);
	for (int i = len - 1; i > 0; i--)
	{
		for(int j = 0; j < i; j++)
		{
			if (a[j] > a[j+1])
			{
				int temp;
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	return 0;
}