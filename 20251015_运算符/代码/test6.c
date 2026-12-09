//逻辑运算符
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 1;
	int b = 0;
	//! 非真即假，非假即真
	printf("%d\n", !a);
	printf("%d\n", !b);

	//有假则假 
	printf("%d\n", a && b);

	//有真则真
	printf("%d\n", a || b);



	return 0;
}