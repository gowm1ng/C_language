/*
一辆卡车违反了交通规则，撞人后逃逸。
现场有三人目击该事件，但都没有记住车号，
只记住车号的一些特征。
甲说：车号的前两位数字是相同的；
乙说：车号的后两位数字是相同的，但与前两位不同；
丙是位数学家，他说：4位车号正好是一个整数的平方。
现在请根据以上的线索帮助警方找出车号以便尽快破案。
*/
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int num;
	for (int i = 0; i < 9; i++)
	{
		for(int j = 0; j < 9; j++)
		{
			num = i * 1000 + i * 100 + j * 10 + j;
			if (i != j)
			{
				for(int k = 1; k * k <= num; k++)
				{
					if (k * k == num)
					{
						printf("%d\n", num);
					}
				}
			}
		}
	}
	return 0;
}