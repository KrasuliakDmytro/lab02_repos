// Lab_02.cpp
// Красуляк Дмитро
// Лабораторна робота № 2.
// Лінійні програми.
// Варіант 20.

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double m; // вхідний параметр
    double n; // вхідний параметр
    // double z1; // результат обчислення 1-го виразу
    double z2; // результат обчислення 2-го виразу

    cout << "m = ";
    cin >> m;   // введення значення m
    cout << "n = ";
    cin >> n;    // введення значення n

    // z1 = ((m - 1) * sqrt(m) - (n - 1) * sqrt(n)) /
        (m * (sqrt(m * n) + m + n - 1));

    z2 = (sqrt(m) - sqrt(n)) / m;

    cout << endl;
    // cout << "z1 = " << z1 << endl; // виведення результату z1
    cout << "z2 = " << z2 << endl; // виведення результату z2

    cin.get();
    return 0;
}