#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a = 5;
	int b = 10;
	const int* const p = &a;
	//p = &b;
	//*p = 100;
	return 0;
}