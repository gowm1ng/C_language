//乍增运算符
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int m = 10;
	int a;
	//前置自增运算符，变量m先自增加1，然后再将m的值赋值给变量a
	a = ++m;
	printf("%d\n", a);
	printf("%d\n", m);

	int b;
	//后置自增去处符，先将变量m的值赋值给变量b，然后m再自增加1
	b = m++;
	printf("%d\n", b);
	printf("%d\n", m);


	return 0;
}