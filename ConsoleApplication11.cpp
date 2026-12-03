#include <iostream>
#include <windows.h>
#include "Vector.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "========== 1. ТИП INT (ЦЕЛЫЕ) ==========" << endl;
    Vector<int> v1(3);
    Vector<int> v2(3);

    cout << "Заполним вектор 1:" << endl;
    cin >> v1;
    cout << "Заполним вектор 2:" << endl;
    cin >> v2;

    cout << "Вектор 1: " << v1 << endl;
    cout << "Вектор 2: " << v2 << endl;
    cout << "Сложение (+): " << v1 + v2 << endl;
    cout << "Вычитание (-): " << v1 - v2 << endl;
    cout << "Скалярное произведение (*): " << v1 * v2 << endl;

    cout << "\n========== 2. ТИП DOUBLE (ВЕЩЕСТВЕННЫЕ) ==========" << endl;
    Vector<double> d1(2);
    Vector<double> d2(2);

    cout << "Заполним вектор 1 (через точку, например 1.5):" << endl;
    cin >> d1;
    cout << "Заполним вектор 2:" << endl;
    cin >> d2;

    cout << "Вектор 1: " << d1 << endl;
    cout << "Вектор 2: " << d2 << endl;
    cout << "Сложение (+): " << d1 + d2 << endl;
    cout << "Вычитание (-): " << d1 - d2 << endl;
    cout << "Скалярное произведение (*): " << d1 * d2 << endl;

    cout << "\n========== 3. ТИП CHAR (СИМВОЛЫ) ==========" << endl;
    Vector<char> c1(2);
    Vector<char> c2(2);

    cout << "Заполним вектор 1 (например: a b):" << endl;
    cin >> c1;
    cout << "Заполним вектор 2:" << endl;
    cin >> c2;

    cout << "Сложение (+): " << c1 + c2 << endl;
    cout << "Скалярное произведение (*): " << c1 * c2 << " (число)" << endl;

    cout << "\n========== 4. ТИП STRING (СТРОКИ) - СПЕЦИАЛИЗАЦИЯ ==========" << endl;
    Vector<string> s1(2);
    Vector<string> s2(2);

    cout << "Заполним вектор 1 (например: Hello World):" << endl;
    cin >> s1;
    cout << "Заполним вектор 2 (например: and Peace):" << endl;
    cin >> s2;

    cout << "Вектор 1: " << s1 << endl;
    cout << "Вектор 2: " << s2 << endl;
    cout << "Поэлементное сложение (+): " << s1 + s2 << endl;
    cout << "Склеивание через (*): " << s1 * s2 << endl;
    cout << "Попытка вычитания (-): " << s1 - s2 << endl; 

    return 0;
}