#include <stdio.h>
int main(int argc, char const *argv[])
{
	char s[] = "HelloWorld";
	printf("%zu\n", sizeof(s));
	int len = sizeof(s) / sizeof(s[0]);
	for(int i = 0;i < len; i++ )
	{
		printf("%c\n", s[i]);
	}
	printf("%s\n", s);
	return 0;
}