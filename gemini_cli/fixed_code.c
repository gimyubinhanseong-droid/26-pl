#include <stdio.h>
#include <string.h>

#define N 100
#define PI 3.14
#define C 'K'
#define STR "HANSUNG"

int main() {
    int i;
    double d;
    char c;
    char str[256];

    // 기존 코드의 문제점 수정:
    // 1. A와 D는 정의되지 않았으므로 N과 PI로 변경
    // 2. main 함수 내부에 로직 배치
    // 3. 필요한 헤더 파일 (stdio.h, string.h) 포함
    
    i = N;
    d = PI;
    c = C;
    strcpy(str, STR);

    printf("i = %d\n", i);
    printf("d = %lf\n", d);
    printf("c = %c\n", c);
    printf("c = %d\n", c);
    printf("str = %s\n", str);

    // 요청하신 이름 출력 추가
    printf("김유빈\n");

    return 0;
}
