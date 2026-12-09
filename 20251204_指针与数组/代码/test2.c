#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	int b = 10;
	int* const p = &a;
	//const放在中间，不可以重新为指针变量赋值
	//p = &b;
	*p = 100;
	return 0;
}