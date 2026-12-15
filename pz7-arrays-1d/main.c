// ПЗ 7. Обработка одномерных массивов: сумма, среднее, min/max, сортировка
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define MAX_N 100   // наибольший размер массива

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    int a[MAX_N];
    int n;

    printf("Введите количество элементов (1..%d): ", MAX_N);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_N) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    printf("Введите %d целых чисел: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Ошибка ввода!\n");
            return 1;
        }
    }

    // 1) Сумма, минимум и максимум за один проход
    int sum = 0;
    int imin = 0, imax = 0;          // индексы минимума и максимума
    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (a[i] < a[imin]) imin = i;
        if (a[i] > a[imax]) imax = i;
    }
    printf("Сумма: %d\n", sum);
    printf("Среднее: %.2f\n", (double)sum / n);
    printf("Минимум: a[%d] = %d\n", imin, a[imin]);
    printf("Максимум: a[%d] = %d\n", imax, a[imax]);

    // 2) Сортировка по возрастанию методом пузырька
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {     // соседи стоят неправильно — меняем
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    printf("По возрастанию:");
    for (int i = 0; i < n; i++)
        printf(" %d", a[i]);
    printf("\n");
    return 0;
}
