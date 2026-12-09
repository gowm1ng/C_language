#include <stdio.h>
int main(int argc, char const *argv[])
{
	//指针数组，数组中的每一个元素都是一个指针
	int* p[3];
	int a = 5;
	int b = 6;
	int c = 7;
	p[0] = &a;
	p[1] = &b;
	p[2] = &c;
	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", *p[i]);
	}
	return 0;
}