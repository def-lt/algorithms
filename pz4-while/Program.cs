// ПЗ 4. Цикл с предусловием (while): сумма и количество цифр числа
using System;

class Program
{
    static void Main()
    {
        Console.OutputEncoding = System.Text.Encoding.UTF8; // русский текст в консоли
        Console.Write("Введите целое неотрицательное число: ");
        int n = int.Parse(Console.ReadLine());
        int sum = 0, count = 0;
        while (n > 0)        // условие проверяется ДО каждого шага
        {
            sum += n % 10;   // последняя цифра
            n /= 10;         // отбросить последнюю цифру
            count++;
        }
        Console.WriteLine("Сумма цифр: " + sum);
        Console.WriteLine("Количество цифр: " + count);
    }
}
