//给定一个数，将这个数倒序输出。

#include <stdio.h>
int main(int argc, char const *argv[])
{
	int num;
	printf("请输入一个数字：\n");
	scanf("%d", &num);
	while(num > 0)
	{
		printf("%d", num % 10);
		num = num / 10;
	}
	
	return 0;
}