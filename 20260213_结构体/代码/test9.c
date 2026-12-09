#include <stdio.h>
typedef enum 
{
	mon=1, tue, wed, thu, fri, sat, sun
}weekday;

int main(int argc, char const *argv[])
{
	weekday w;
	w = fri;
	printf("%d\n", w);
	return 0;
}