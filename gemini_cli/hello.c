#include <stdio.h>
#include <stdlib.h> // for malloc and free
#include <string.h> // For strlen and potential string manipulation

// get_name 함수가 호출자로부터 버퍼를 받도록 변경
void get_name(char* buffer, int buffer_size);

int main() {
    // 동적으로 메모리를 할당하여 이름을 저장할 공간 마련
    char *name = (char*)malloc(sizeof(char) * 32); // 31자 + 널 종료 문자
    if (name == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1; // 오류 코드 반환
    }

    get_name(name, 32); // get_name에 할당된 버퍼와 크기를 전달
    printf("Hello %s! Nice to meet you\n", name);

    free(name); // 동적으로 할당된 메모리 해제
    name = NULL; // Dangling pointer 방지

    return 0;
}

// get_name 함수는 이제 char*를 반환하지 않고, 주어진 버퍼에 이름을 채웁니다.
void get_name(char* buffer, int buffer_size) {
    printf("input name: ");
    // fgets는 버퍼 오버플로우를 방지하면서 stdin에서 문자열을 읽습니다.
    // 개행 문자('\n')도 함께 읽어오므로, 필요에 따라 제거해야 합니다.
    if (fgets(buffer, buffer_size, stdin) != NULL) {
        // 읽어온 문자열에 개행 문자가 포함되어 있으면 제거
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len-1] == '\n') {
            buffer[len-1] = '\0';
        }
    } else {
        // 입력 오류 처리 (예: EOF)
        fprintf(stderr, "Error reading input.\n");
        // 버퍼를 비워두거나 기본값 설정
        buffer[0] = '\0';
    }
}
}