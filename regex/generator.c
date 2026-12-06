#include <stdio.h>    // printf, putchar, fputs, snprintf
#include <stdlib.h>   // rand, srand
#include <string.h>   // strlen, strcat
#include <time.h>     // time (для начального значения генератора случайных чисел)

#define TOTAL_DIGITS 100000   // макрос: сколько случайных цифр генерируем

int main(void)
{
    // Имя и фамилия латиницей, из них строим контрольную последовательность
    const char *name = "DmitriyMaluev";

    char control[256] = "";   // сюда накопим результат; пустая строка в начале
    char part[8];             // временный буфер для кода одной буквы

    for (size_t i = 0; i < strlen(name); ++i) {
        // Записываем код буквы как текст в part (например, 68 -> "68")
        snprintf(part, sizeof(part), "%u", (unsigned char)name[i]);
        // Дописываем part в конец control
        strcat(control, part);
    }

    // Запускаем генератор случайных чисел; время даёт разное начало при каждом запуске
    srand((unsigned)time(NULL));

    // 1) контрольная последовательность в начале
    fputs(control, stdout);

    for (int i = 0; i < TOTAL_DIGITS; ++i) {
        // 2) в середине потока вставляем её второй раз
        if (i == TOTAL_DIGITS / 2) {
            fputs(control, stdout);
        }
        // rand() % 10 даёт число 0..9, '0' + число даёт код нужной цифры-символа
        putchar('0' + rand() % 10);
    }

    // 3) контрольная последовательность в конце
    fputs(control, stdout);

    return 0;
}