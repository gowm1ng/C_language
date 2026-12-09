#include <stdio.h>
int fun(int n)
{
	int last1 = 1;
	int last2 = 1;
	int result = 0;
	for (int i = 3; i <= n; ++i)
	{
		result = last1 + last2;
		last2 = last1;
		last1 = result;
	}
	return result;
}

int main(int argc, char const *argv[])
{
	printf("%d\n", fun(5));
	return 0;
}