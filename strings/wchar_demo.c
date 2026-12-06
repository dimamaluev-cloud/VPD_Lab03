#include <stdio.h>    // printf
#include <wchar.h>    // wchar_t, wcslen

int main(void)
{
    // L перед кавычками означает широкую строку: элементы типа wchar_t
    wchar_t wide[] = L"Hello";
    wchar_t wide_ru[] = L"Привет";   // кириллическая строка для сравнения

    printf("sizeof(wchar_t) = %zu\n", sizeof(wchar_t));

    // sizeof массива: число элементов (с L'\0') * размер wchar_t
    printf("sizeof(wide)    = %zu\n", sizeof(wide));
    // wcslen: число wchar_t до нулевого элемента, сам нуль не считается
    printf("wcslen(wide)    = %zu\n", wcslen(wide));

    printf("sizeof(wide_ru) = %zu\n", sizeof(wide_ru));
    printf("wcslen(wide_ru) = %zu\n", wcslen(wide_ru));
    return 0;
}