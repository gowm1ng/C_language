#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[2][3] = {1, 2, 3, 4, 5, 6};
	int b[2][3] = {{1, 2, 3}, {4, 5, 6}};
	int c[][3] = {1, 2, 3, 4, 5, 6};

	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++)
	{
		for(int j = 0;j < sizeof(a[0]) / sizeof(a[0][0]); j++)
		{
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}

	return 0;
}