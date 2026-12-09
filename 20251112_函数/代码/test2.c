#include <stdio.h>
//计算1～100的和并输出
//无返回值，无参数
void fun1()  
{
	int sum = 0;
	for (int i = 1; i <= 100; i++)
	{
		sum += i;
	}
	printf("sum=%d\n", sum);
}

//计算1～100的和，并将计算结果返回
//有返回值，无参数
int fun2()
{
	int sum = 0;
	for (int i = 1; i <= 100; i++)
	{
		sum += i;
	}
	return sum;
}

//计算1～n的，并输出计算结果，要求n的值在调用时传入
//没有返回值，有参数
void fun3(int n)
{
	int sum = 0;
	for (int i = 1; i <= n; i++)
	{
		sum += i;
	}
	printf("sum=%d\n", sum);
}

//计算n~m的和，返回计算结果，m和n的值在调用时传入
//有返回值，有参数
int fun4(int n, int m)
{
	int sum = 0;
	while(n <= m)
	{
		sum += n;
		n++;
	}
	return sum;
}

int main(int argc, char const *argv[])
{
	int n = 1;
	int m = 5;
	printf("%d\n", fun4(n, m));//值传递
	
	return 0;
}




