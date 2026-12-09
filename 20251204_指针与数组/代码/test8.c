#include <stdio.h>
//调用函数时传入一个数组，在函数中遍历该数组
void fun(int* arr, int len)
{
	for (int i = 0; i < len; i++)
	{
		printf("%d\n", arr[i]);
	}
}
int main(int argc, char const *argv[])
{
	int a[] = {34, 78, 45, 54};
	int len = sizeof(a) / sizeof(a[0]);
	fun(a, len);
	return 0;
}