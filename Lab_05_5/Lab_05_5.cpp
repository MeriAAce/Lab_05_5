// Lab_05_5.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 5.5
// Рекурсивні функції.
// Варіант 15

#include <iostream>
#include <cmath>
#include <algorithm>
#include "functions.h"

using namespace std;

int main()
{
    long long n;
    cout << "n = ";
    cin >> n;

    // Якщо введено від'ємне число, беремо його модуль для розбору цифр
    long long abs_n = abs(n);

    cout << "Сума цифр:         " << sumDigits(abs_n) << endl;
    cout << "Кількість цифр:    " << countDigits(abs_n) << endl;
    cout << "Максимальна цифра: " << maxDigit(abs_n) << endl;
    cout << "Мінімальна цифра:  " << minDigit(abs_n) << endl;
    cout << "Глибина рекурсії:  " << recursionDepth(abs_n) << endl;

    return 0;
}