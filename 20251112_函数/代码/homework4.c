/*
编写一个程序，该程序读取输入的字符，
直到遇到#字符，
然后报告读取的空格数目、读取的字母数目和读取的数字数目。
*/
#include <stdio.h>
int main(int argc, char const *argv[])
{
	char ch;
	int alpha = 0;
	int space = 0;
	int num = 0;
	while((ch = getchar()) != '#')
	{
		if (ch >= '0' && ch <= '9')
		{
			num++;
		}
		else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
		{
			alpha++;
		}
		else if (ch == ' ')
		{
			space++;
		}
	}
	printf("字母%d个，数字%d个，空格%d个\n", alpha, num, space);
	
	return 0;
}