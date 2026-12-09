#include <stdio.h>
int main(int argc, char const *argv[])
{
	char str[] = "HelloWorld";
	char* p = str;
	printf("%s\n", p);
	printf("%c\n", *p);

	p++;
	printf("%s\n", p);
	printf("%c\n", *p);

	*p = 'o';
	printf("%s\n", p);

	p = "abc";
	printf("%s\n", p);

	//str = "abc";
	//printf("%s\n", str);
	return 0;
}