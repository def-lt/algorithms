// ПЗ 9. Работа со строками: длина, слова, регистр, переворот, палиндром
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define MAX_LEN 256

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    char s[MAX_LEN];

    printf("Введите строку латиницей: ");
    if (fgets(s, sizeof(s), stdin) == NULL) {   // fgets читает строку с пробелами
        printf("Ошибка ввода!\n");
        return 1;
    }
    s[strcspn(s, "\r\n")] = '\0';               // убрать перевод строки в конце

    int len = (int)strlen(s);
    printf("Длина: %d\n", len);

    // 1) Подсчёт слов: слово начинается там, где после пробела идёт не пробел
    int words = 0;
    for (int i = 0; i < len; i++) {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
            words++;
    }
    printf("Слов: %d\n", words);

    // 2) Перевод в верхний регистр (в копию, исходная строка не меняется)
    char up[MAX_LEN];
    strcpy(up, s);
    for (int i = 0; up[i] != '\0'; i++)
        up[i] = (char)toupper((unsigned char)up[i]);
    printf("Верхний регистр: %s\n", up);

    // 3) Переворот строки: меняем местами символы с двух концов
    char rev[MAX_LEN];
    strcpy(rev, s);
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char t = rev[i];
        rev[i] = rev[j];
        rev[j] = t;
    }
    printf("Наоборот: %s\n", rev);

    // 4) Палиндром: сравниваем только буквы и цифры, без учёта регистра
    int i = 0, j = len - 1, pal = 1;
    while (i < j) {
        if (!isalnum((unsigned char)s[i])) { i++; continue; }
        if (!isalnum((unsigned char)s[j])) { j--; continue; }
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) {
            pal = 0;
            break;
        }
        i++;
        j--;
    }
    printf("Палиндром: %s\n", pal ? "да" : "нет");
    return 0;
}
