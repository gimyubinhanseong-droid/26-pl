#include <stdio.h>

char* get_your_name();

int main()
{
	char* name;

	name = get_your_name();
	printf("hello your name is %s\n", name);

	return 0;
}