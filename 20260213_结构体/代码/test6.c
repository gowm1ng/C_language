#include <stdio.h>
struct x
{
    char a; //1字节 
    short b; //2字节
    char c;//1字节
    int d;//4字节
};

struct y
{
    int a; //4字节 
    char b; //1字节
    short c;//2字节
    char d;//1字节
};

int main(int argc, char const *argv[])
{
	//内存对齐、内存补齐
	printf("%zu\n", sizeof(struct x));
	printf("%zu\n", sizeof(struct y));
	return 0;
}