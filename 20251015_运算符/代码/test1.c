#include <stdio.h>
int main(int argc, char const *argv[])
{	//跳到下一个制表域
	char c1 = 'a';
	char c2 = 'A';
	char c3 = '\t';
	printf("%c\t", c1);
	printf("%c\n", c2);
	printf("%d\n", c1); 
	printf("%d\n", c2);
	int i = 97;
	printf("%c\n", i);
	return 0;
}