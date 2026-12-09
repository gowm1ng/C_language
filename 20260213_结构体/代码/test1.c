#include <stdio.h>

struct point
{
	int x;//成员（变量）
	int y;
};

int main(int argc, char const *argv[])
{
	struct point p1;
	p1.x = 9;
	p1.y = 6;
	struct point p2 = {6, 8};
	struct point p3 = {.y=6, .x=8};

	printf("%d, %d\n", p1.x, p1.y);
	printf("%d, %d\n", p2.x, p2.y);
	printf("%d, %d\n", p3.x, p3.y);

	return 0;
}