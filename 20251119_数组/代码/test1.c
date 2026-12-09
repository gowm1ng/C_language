#include <stdio.h>
int main(int argc, char const *argv[])
{
	//创建一个int类型的数组，长度为5
	int a[5];
	a[0] = 56;
	a[2] = 54;
	//a[5] = 8;
	printf("%d\n", a[0]);

	//遍历、轮询
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", a[i]);
	}

	return 0;
}