#include <stdio.h>
int main(int argc, char const *argv[])
{
	float a = 3.14f;
	double b = 3.14;
	printf("%f\n", a);
	printf("%lf\n", b);
	printf("%zu\n", sizeof(float));
	printf("%zu\n", sizeof(double));
	printf("%zu\n", sizeof(3.14));
	printf("%zu\n", sizeof(3.14f));
	return 0;
}