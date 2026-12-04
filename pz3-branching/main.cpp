// ПЗ 3. Ветвление: знак и чётность числа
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
    cout << "Введите целое число: ";
    cin >> n;
    if (n > 0) cout << "Число положительное";
    else if (n < 0) cout << "Число отрицательное";
    else cout << "Число равно нулю";
    if (n % 2 == 0) cout << " и чётное" << endl;
    else cout << " и нечётное" << endl;
    return 0;
}
