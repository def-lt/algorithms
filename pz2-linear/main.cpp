// ПЗ 2. Линейная программа: площадь и периметр прямоугольника
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли Windows
#endif
    double a, b;
    cout << "Введите длину и ширину: ";
    cin >> a >> b;
    double area = a * b;
    double perimeter = 2 * (a + b);
    cout << "Площадь: " << area << endl;
    cout << "Периметр: " << perimeter << endl;
    return 0;
}
