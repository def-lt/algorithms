// ПЗ 10. Работа с данными типа множество: множество чисел 0..31 как битовая маска
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef unsigned int Set;   // 32 бита: бит k равен 1, если число k есть в множестве

// Ввести множество: сначала количество элементов, потом сами элементы
Set readSet(const char *name) {
    Set s = 0;
    int n, x;
    printf("Множество %s. Сколько элементов? ", name);
    if (scanf("%d", &n) != 1 || n < 0) n = 0;
    if (n > 0) printf("Введите элементы (числа от 0 до 31): ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) break;
        if (x >= 0 && x <= 31)
            s |= 1u << x;           // добавить x (повторы не важны)
        else
            printf("(число %d пропущено: не входит в 0..31)\n", x);
    }
    return s;
}

// Вывести множество в виде {1, 2, 3}
void printSet(const char *title, Set s) {
    printf("%s {", title);
    int first = 1;
    for (int k = 0; k < 32; k++) {
        if (s & (1u << k)) {        // проверка принадлежности: k ∈ s
            printf(first ? "%d" : ", %d", k);
            first = 0;
        }
    }
    printf("}\n");
}

int count(Set s) {               // мощность множества (число элементов)
    int c = 0;
    for (int k = 0; k < 32; k++)
        if (s & (1u << k)) c++;
    return c;
}

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    Set a = readSet("A");
    Set b = readSet("B");

    printf("\n");
    printSet("A =", a);
    printSet("B =", b);
    printSet("Объединение  A ∪ B =", a | b);
    printSet("Пересечение  A ∩ B =", a & b);
    printSet("Разность     A \\ B =", a & ~b);
    printSet("Симм.разность A △ B =", a ^ b);
    printf("Мощность |A| = %d, |B| = %d\n", count(a), count(b));
    printf("A ⊆ B? %s\n", (a & ~b) == 0 ? "да" : "нет");

    int x;
    printf("\nПроверить число: ");
    if (scanf("%d", &x) == 1) {
        int inA = (x >= 0 && x <= 31) && (a & (1u << x));
        printf("%d %s A\n", x, inA ? "∈" : "∉");
    }
    return 0;
}
