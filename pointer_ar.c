#include <stdio.h>

int str_to_int(char *s) {
    int num = 0;

    while (*s >= '0' && *s <= '9') { // while current char is a digit
        num = num * 10 + (*s - '0'); // shift left and add digit
        s++;                         // move pointer to next char
    }
    return num;
}

int main() {
    char str[] = "4567";
    int value = str_to_int(str);
    printf("%d\n", value); // prints 4567
    return 0;
}