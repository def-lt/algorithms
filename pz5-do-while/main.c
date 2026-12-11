// ПЗ 5. Цикл с постусловием (do-while): ввод с проверкой и переворот числа
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    int n;

    // 1) Ввод с проверкой: спрашиваем, пока не введут число >= 0.
    //    Спросить нужно хотя бы один раз, поэтому do-while подходит лучше всего.
    do {
        printf("Введите целое неотрицательное число: ");
        if (scanf("%d", &n) != 1) {          // ввели не число
            while (getchar() != '\n');       // выбросить остаток строки
            n = -1;
        }
        if (n < 0)
            printf("Ошибка! Нужно число >= 0.\n");
    } while (n < 0);                         // условие проверяется ПОСЛЕ шага

    // 2) Переворот числа и подсчёт цифр
    int reversed = 0, count = 0;
    do {
        reversed = reversed * 10 + n % 10;   // дописать последнюю цифру справа
        n /= 10;                             // отбросить последнюю цифру
        count++;
    } while (n > 0);

    printf("Число наоборот: %d\n", reversed);
    printf("Количество цифр: %d\n", count);
    return 0;
}
