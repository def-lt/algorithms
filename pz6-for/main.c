// ПЗ 6. Цикл с параметром (for): таблица квадратов и факториал
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    int n;
    printf("Введите n (от 0 до 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    // 1) Таблица квадратов: i меняется от 1 до n с шагом 1
    printf(" i | i*i\n");
    printf("---+-----\n");
    for (int i = 1; i <= n; i++) {
        printf("%2d | %3d\n", i, i * i);
    }

    // 2) Факториал n! = 1 * 2 * ... * n (0! = 1, цикл не выполнится ни разу)
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    printf("%d! = %llu\n", n, fact);
    return 0;
}
