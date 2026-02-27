#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <windows.h>
#include <clocale>
#include "Money.h"

using namespace std;

int main()
{
    // Підключення української мови (UTF-8)
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "");

    Money a, b, c;

    cout << "Введення суми A:" << endl;
    a.Read();

    cout << "\nВведення суми B:" << endl;
    b.Read();

    cout << "\nA = ";
    a.Display();

    cout << "B = ";
    b.Display();

    c = a.Add(b);
    cout << "A + B = ";
    c.Display();

    c = a.Sub(b);
    cout << "A - B = ";
    c.Display();

    c = a.Mul(2.5);
    cout << "A * 2.5 = ";
    c.Display();

    // Демонстрація масиву об'єктів
    Money arr[2];
    arr[0] = a;
    arr[1] = b;

    cout << "\nМасив об'єктів:" << endl;
    for (int i = 0; i < 2; i++)
    {
        arr[i].Display();
    }

    system("pause");
    return 0;
}