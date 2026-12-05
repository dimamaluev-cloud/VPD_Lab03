#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "Hello";
    printf("Text: %s\n", text);
    printf("sizeof(text): %zu\n", sizeof(text));//%zu - это для size_t 
    printf("strlen(text): %zu\n", strlen(text));

    for (size_t i = 0; i < strlen(text); ++i) {
        unsigned char byte = (unsigned char)text[i];
        printf("%c -> %u -> 0x%02X\n", text[i], byte, byte);
    }
    return 0;
}