#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "apple";
    char str2[] = "apple";

    if(strcmp(str1, str2) == 0) {
        printf("strings are equal\n");
    }
    else {
        printf("strings are not equal\n");
    }

    return 0;
}