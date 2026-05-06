#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 문자열을 역순으로 변환하여 새로운 동적 할당 문자열을 반환하는 함수
char* reverse_string(const char* str) {
    if (str == NULL) {
        return NULL;
    }

    int len = strlen(str);
    
    // 널 문자('\0')를 포함하여 동적 메모리 할당
    char* reversed = (char*)malloc((len + 1) * sizeof(char));
    
    if (reversed == NULL) {
        fprintf(stderr, "메모리 할당 실패\n");
        return NULL;
    }

    // 문자열을 역순으로 복사
    for (int i = 0; i < len; i++) {
        reversed[i] = str[len - 1 - i];
    }
    
    // 마지막에 널 문자 추가
    reversed[len] = '\0';

    return reversed;
}

int main() {
    const char* original = "Hello, World! 12345";
    
    printf("oringnal string: %s\n", original);
    
    // 함수 호출하여 역순 문자열 생성
    char* reversed = reverse_string(original);
    
    if (reversed != NULL) {
        printf("reverse string: %s\n", reversed);
        
        // 동적으로 할당된 메모리는 사용 후 반드시 해제해야 합니다.
        free(reversed);
    }
    
    return 0;
}
