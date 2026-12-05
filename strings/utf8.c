#include <stdio.h>   // printf
#include <string.h>  // strlen

// Печатает строку, её длину в байтах, размер массива и байты в hex.
// object_size передаём снаружи: внутри функции sizeof(text) дал бы
// размер указателя (8), а не массива.
void dump_bytes(const char *label, const char *text, size_t object_size)
{
    printf("%s\n", label);
    printf("text: %s\n", text);
    printf("strlen: %zu\n", strlen(text));      // байты до '\0', не буквы
    printf("object size: %zu\n", object_size);  // всегда strlen + 1
    printf("bytes: ");
    for (size_t i = 0; i < strlen(text); ++i) {
        printf("%02X ", (unsigned char)text[i]);  // каждый байт двумя hex-цифрами
    }
    printf("\n\n");
}

int main(void)
{
    char s1[] = "Hello";
    char s2[] = "Привет";
    char s3[] = "ёж";
    char s4[] = "大学";
    char s5[] = "😀";   // новая строка: эмодзи

    dump_bytes("Hello", s1, sizeof(s1));
    dump_bytes("Привет", s2, sizeof(s2));
    dump_bytes("ёж", s3, sizeof(s3));
    dump_bytes("大学", s4, sizeof(s4));
    dump_bytes("😀", s5, sizeof(s5));   // новый вызов
    return 0;
}