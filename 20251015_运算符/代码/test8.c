//数据类型转换
#include <stdio.h>
int main(int argc, char const *argv[])
{
	double a = 10.0;
	int b = 3;
	printf("%lf\n", a / b);//隐式转换

	int i = (int)3.14f;
	
	return 0;
}