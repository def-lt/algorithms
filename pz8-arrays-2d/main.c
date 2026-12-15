// ПЗ 8. Обработка двумерных массивов: суммы строк и столбцов, максимум, транспонирование
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define MAX_R 10   // наибольшее число строк
#define MAX_C 10   // наибольшее число столбцов

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    int m[MAX_R][MAX_C];
    int rows, cols;

    printf("Введите число строк и столбцов (1..10): ");
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX_R || cols < 1 || cols > MAX_C) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    printf("Введите матрицу %dx%d по строкам:\n", rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Ошибка ввода!\n");
                return 1;
            }

    // 1) Вывод матрицы и суммы строк
    printf("\nМатрица и суммы строк:\n");
    int imax = 0, jmax = 0;                // позиция максимума
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            printf("%5d", m[i][j]);
            rowSum += m[i][j];
            if (m[i][j] > m[imax][jmax]) { imax = i; jmax = j; }
        }
        printf("  | %d\n", rowSum);
    }

    // 2) Суммы столбцов: внешний цикл по столбцам, внутренний по строкам
    for (int j = 0; j < cols; j++) printf("-----");
    printf("\n");
    for (int j = 0; j < cols; j++) {
        int colSum = 0;
        for (int i = 0; i < rows; i++)
            colSum += m[i][j];
        printf("%5d", colSum);
    }
    printf("  <- суммы столбцов\n");

    printf("Максимум: m[%d][%d] = %d\n", imax, jmax, m[imax][jmax]);

    // 3) Транспонированная матрица: строки становятся столбцами
    printf("\nТранспонированная матрица:\n");
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
    return 0;
}
