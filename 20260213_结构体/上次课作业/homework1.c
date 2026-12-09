#include <stdio.h>

int myStrlen(char* str)
{
	int len = 0;

	while(*str != '\0')
	{
		len++;
		str++;
	}
	return len;
}

int myStrlen2(char str[])
{
	int len = 0;
	int i = 0;

	while(str[i] != '\0')
	{
		len++;
		i++;
	}
	return len;
}

int main(int argc, char const *argv[])
{
	char s[] = "HelloWorld";
	//int l = myStrlen(s);
	int l = myStrlen2(s);
	printf("%d\n", l);
	return 0;
}