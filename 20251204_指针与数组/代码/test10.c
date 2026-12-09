#include <stdio.h>
#include <string.h>
int main(int argc, char const *argv[])
{
	char str[] = "HelloWorld";
	strcpy(str, "abc");
	printf("%s\n", str);

	return 0;
}