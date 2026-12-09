#include <stdio.h>

char* myStrcpy(char* s1, char* s2)
{
	while(*s2 != '\0')
	{
		*s1 = *s2;
		s1++;
		s2++;
	}
	*s1 = '\0';
	return s1;
}

int main(int argc, char const *argv[])
{
	char s1[] = "HelloWorld";
	char s2[] = "abc";
	myStrcpy(s1, s2);
	printf("%s\n", s1);
	return 0;
}