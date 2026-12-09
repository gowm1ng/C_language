//比较运算符
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	//非零为真 零为假
	printf("%d\n", a == 5);//变量 a 的值等于5吗？
	printf("%d\n", a != 5);
	printf("%d\n", a >= 5);

	double banlance = 5000;
	double money = 1000;
	if (banlance >= money)
	{
		banlance -= money;
		banlance = banlance - money;
		printf("吐钞\n");
	}
	else
	{
		printf("余额不足，赚钱去吧\n");
	}
	return 0;
}