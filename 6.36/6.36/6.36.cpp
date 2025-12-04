#include <stdio.h>

void stringReverse(char str[]) {
    if (*str == '\0')
        return;

    stringReverse(str + 1);
    putchar(*str);
}

int main() {
    char text[] = "Hello World";
    stringReverse(text); 
    return 0;
}
