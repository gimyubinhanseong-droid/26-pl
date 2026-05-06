#include <stdio.h>

double calcTriangleArea(int a, int b) {
	return (a * b) / 2;
}

double calcRectangleArea(int a, int b) {
	return a * b;
}

int main() {

	int a, b;
	
	printf("두 정수 입력: ");
	scanf("%d %d", &a, &b);


	double triArea = calcTriangleArea(a, b);
	double recArea = calcRectangleArea(a, b);
	printf("삼각형 면적 = %f\n", triArea);
	printf("사각형 면적 = %f\n", recArea);

}