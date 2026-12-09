#include <stdio.h>
typdef enum
{
	FEMALE, MALE
}Sex;

typdef struct 
{
	char name[20];
	Sex s;
}Person;

int main(int argc, char const *argv[])
{
	Person p;
	p.s = MALE;
	return 0;
}