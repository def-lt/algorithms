// ПЗ 4. Цикл с предусловием (while): сумма и количество цифр числа
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    int n;
    cout << "Введите целое неотрицательное число: ";
    cin >> n;
    int sum = 0, count = 0;
    while (n > 0) {          // условие проверяется ДО каждого шага
        sum += n % 10;       // последняя цифра
        n /= 10;             // отбросить последнюю цифру
        count++;
    }
    cout << "Сумма цифр: " << sum << endl;
    cout << "Количество цифр: " << count << endl;
    return 0;
}
