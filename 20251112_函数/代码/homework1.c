/*
1*1=1
1*2=2 2*2=4
1*3=3 2*3=6 3*3=9
1*4=4 2*4=8 3*4=12 4*4=16
*/
#include <stdio.h>
int main(int argc, char const *argv[])
{
	for (int i = 1; i <= 9; i++)
	{
		for(int j = 1; j<=i; j++)
		{
			printf("%d * %d = %d  ", j, i, i*j);
		}
		printf("\n");
	}
	return 0;
}