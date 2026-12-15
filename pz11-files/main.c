// ПЗ 11. Файлы последовательного доступа: запись чисел в файл, чтение и обработка
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    const char *inName = "numbers.txt";
    const char *outName = "result.txt";
    int n, x;

    // 1) Запись: открываем файл в режиме "w" (создать / перезаписать)
    FILE *f = fopen(inName, "w");
    if (f == NULL) {
        printf("Не удалось создать файл %s\n", inName);
        return 1;
    }
    printf("Сколько чисел записать в файл? ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Ошибка ввода!\n");
        fclose(f);
        return 1;
    }
    printf("Введите %d целых чисел: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) break;
        fprintf(f, "%d\n", x);       // каждое число с новой строки
    }
    fclose(f);                       // закрыть, чтобы данные точно записались
    printf("Числа записаны в файл %s\n\n", inName);

    // 2) Чтение: режим "r", читаем по порядку от начала до конца файла
    f = fopen(inName, "r");
    if (f == NULL) {
        printf("Не удалось открыть файл %s\n", inName);
        return 1;
    }
    int count = 0, sum = 0, positive = 0, max = 0;
    printf("Содержимое файла:");
    while (fscanf(f, "%d", &x) == 1) {   // fscanf вернёт не 1 в конце файла
        printf(" %d", x);
        if (count == 0 || x > max) max = x;
        sum += x;
        if (x > 0) positive++;
        count++;
    }
    fclose(f);
    printf("\n");

    if (count == 0) {
        printf("Файл пуст.\n");
        return 0;
    }

    // 3) Запись результатов во второй файл и на экран
    FILE *out = fopen(outName, "w");
    if (out == NULL) {
        printf("Не удалось создать файл %s\n", outName);
        return 1;
    }
    double avg = (double)sum / count;
    fprintf(out, "Количество: %d\nСумма: %d\nСреднее: %.2f\nМаксимум: %d\nПоложительных: %d\n",
            count, sum, avg, max, positive);
    fclose(out);

    printf("Количество: %d\nСумма: %d\nСреднее: %.2f\nМаксимум: %d\nПоложительных: %d\n",
           count, sum, avg, max, positive);
    printf("Результаты сохранены в файл %s\n", outName);
    return 0;
}
