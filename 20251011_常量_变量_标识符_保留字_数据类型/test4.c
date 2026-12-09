#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 123;
	printf("十进制: %d\n", a);
	printf("八进制: %o\n", a);
	printf("十六进制: %x\n", a);
	printf("十六进制: %X\n", a);

	int b = 0123;//八进制数
	printf("十进制: %d\n", b);
	printf("八进制: %o\n", b);
	printf("十六进制: %x\n", b);
	printf("十六进制: %X\n", b);

	int c = 0x123;
	printf("十进制: %d\n", c);
	printf("八进制: %o\n", c);
	printf("十六进制: %x\n", c);
	printf("十六进制: %X\n", c);
	return 0;
}