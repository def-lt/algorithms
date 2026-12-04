// ПЗ 3. Ветвление: знак и чётность числа
using System;

class Program
{
    static void Main()
    {
        Console.OutputEncoding = System.Text.Encoding.UTF8; // русский текст в консоли
        Console.Write("Введите целое число: ");
        int n = int.Parse(Console.ReadLine());
        if (n > 0) Console.Write("Число положительное");
        else if (n < 0) Console.Write("Число отрицательное");
        else Console.Write("Число равно нулю");
        if (n % 2 == 0) Console.WriteLine(" и чётное");
        else Console.WriteLine(" и нечётное");
    }
}
