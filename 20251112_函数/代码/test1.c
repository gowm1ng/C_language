#include <stdio.h>

void fun()  
{
	int sum = 0;
	for (int i = 1; i <= 100; i++)
	{
		sum += i;
	}
	printf("sum=%d\n", sum);
}

int main(int argc, char const *argv[])
{
	
	return 0;
}