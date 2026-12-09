#include <stdio.h>
int main(int argc, char const *argv[])
{
	//野指针
	//int* p = 0x12345;

	int* p = NULL;
	printf("%p\n", p);
	
	return 0;
}