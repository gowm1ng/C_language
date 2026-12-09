#include <stdio.h>
int main(int argc, char const *argv[])
{
	//比较排序
	int a[] = {12, 45, 32, 76, 34, 87};
	int len = sizeof(a) / sizeof(a[0]);
	for (int i = 0; i < len - 1; i++)
	{
		for(int j = i + 1; j < len; j++)
		{
			if (a[i] > a[j])
			{
				int temp;
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	for(int i = 0; i < len; i++)
	{
		printf("%d\n", a[i]);
	}
	return 0;
}