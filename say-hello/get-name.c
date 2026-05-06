#include <stdio.h>


char* get_your_name()
{
	char name[32];

	printf("input your age:");
	scanf_s("%s", name);

	return name;
}