#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	int b = 10;
	const int* p = &a;
	p = &b;
	//用const声明的，不可以使用解引用指针的方式修改内存空间中的值。
	//*p = 50;

	return 0;
}