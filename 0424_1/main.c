#include <stdio.h>

int calcCircleArea(int r, int pi);
int calcCircleCircumference(int r, int pi);

int main()
{
    int r, pi;
    int area, circum;

    printf("반지름과 pi 값 입력: ");
    scanf("%d %d", &r, &pi);

    area = calcCircleArea(r, pi);
    circum = calcCircleCircumference(r, pi);

    printf("원의 넓이 = %d\n", area);
    printf("원의 둘레 = %d\n", circum);

    return 0;
}
