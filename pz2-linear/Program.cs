// ПЗ 2. Линейная программа: площадь и периметр прямоугольника
using System;

class Program
{
    static void Main()
    {
        Console.OutputEncoding = System.Text.Encoding.UTF8; // русский текст в консоли
        Console.Write("Введите длину: ");
        double a = double.Parse(Console.ReadLine());
        Console.Write("Введите ширину: ");
        double b = double.Parse(Console.ReadLine());
        double area = a * b;
        double perimeter = 2 * (a + b);
        Console.WriteLine("Площадь: " + area);
        Console.WriteLine("Периметр: " + perimeter);
    }
}
