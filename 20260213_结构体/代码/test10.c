#include <stdio.h>
typedef enum
{
	false, true
}bool;
int main(int argc, char const *argv[])
{
	bool flag = true;
	if (flag)
	{
		printf("真的\n");
	}
	return 0;
}