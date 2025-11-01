// Lab_03_4.cpp
// < Ковальчук Олександр >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 18

#include <iostream>
#include <cmath>
#include <time.h>
#include <iomanip>

using namespace std;

int main()
{
    // Вхідні координати точки та кіл
    double x, y, a, b, R;

    srand((unsigned) time(NULL));

    // Задання параметрів кіл
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "R = "; cin >> R;

    for (int p = 0; p < 10; p++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((pow(x - a, 2) + pow(y - b, 2) <= pow(R, 2) && y > x)
            ||
            (pow(x + a, 2) + pow(y + b, 2) <= pow(R, 2) && y < x))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    cout << endl << fixed;

    for (int p = 0; p < 10; p++)
    {
        x = 4. * R * rand() / RAND_MAX - 2;
        y = 4. * R * rand() / RAND_MAX - 2;

        if ((pow(x - a, 2) + pow(y - b, 2) <= pow(R, 2) && y > x)
            ||
            (pow(x + a, 2) + pow(y + b, 2) <= pow(R, 2) && y < x))
        {
            cout << "X= " << x << setw(4) << "Y= " << y << endl; // Показує координати
            cout << "Yes" << endl;
        }
        else 
        {
            cout << "X=" << x << setw(4) << "Y=" << y << endl; // Показує координати
            cout << "No" << endl;
        }
    }

    return 0;
}