#include <stdio.h>

int mystery(int n)
{
    if (n <= 1)
        return n;
    return mystery(n - 1) + mystery(n - 2);
}

int main()
{
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", mystery(i));
    }
    printf("\n");
    return 0;
}