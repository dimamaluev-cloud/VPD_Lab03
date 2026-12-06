#include <stdio.h>    // printf
#include <stdint.h>   // uint8_t, uint16_t, uint32_t, uint64_t, uint_least32_t, uint_fast32_t
#include <limits.h>   // CHAR_BIT

int main(void)
{
    // Число бит в одном C-байте (на Mac 8)
    printf("CHAR_BIT = %d\n", CHAR_BIT);

    // Обычные типы: размер зависит от платформы
    printf("sizeof(int) = %zu bytes\n", sizeof(int));
    printf("sizeof(long) = %zu bytes\n", sizeof(long));
    printf("sizeof(long long) = %zu bytes\n", sizeof(long long));

    // Типы uintN_t есть не везде, поэтому проверяем макрос через #ifdef
#ifdef UINT8_MAX
    printf("uint8_t  = %zu bytes, %zu bits\n",
           sizeof(uint8_t), sizeof(uint8_t) * CHAR_BIT);
#endif
#ifdef UINT16_MAX
    printf("uint16_t = %zu bytes, %zu bits\n",
           sizeof(uint16_t), sizeof(uint16_t) * CHAR_BIT);
#endif
#ifdef UINT32_MAX
    printf("uint32_t = %zu bytes, %zu bits\n",
           sizeof(uint32_t), sizeof(uint32_t) * CHAR_BIT);
#endif
#ifdef UINT64_MAX
    printf("uint64_t = %zu bytes, %zu bits\n",
           sizeof(uint64_t), sizeof(uint64_t) * CHAR_BIT);
#endif

    // least: наименьший тип не менее 32 бит; fast: самый быстрый не менее 32 бит
    printf("uint_least32_t = %zu bytes\n", sizeof(uint_least32_t));
    printf("uint_fast32_t  = %zu bytes\n", sizeof(uint_fast32_t));
    return 0;
}