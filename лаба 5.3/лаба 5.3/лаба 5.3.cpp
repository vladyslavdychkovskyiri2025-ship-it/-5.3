// Lab_05.3.cpp
// Дичковський Владислав
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант: 9

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

double p(const double x);

int main()
{
    cout << fixed;
    double gp, gk, z;
    int n;

    cout << "gp = "; cin >> gp;
    cout << "gk = "; cin >> gk;
    cout << "n = "; cin >> n;

    double dg = (gk - gp) / n;
    double g = gp;

    cout << "-----------------------------------------" << endl;
    cout << setw(10) << "g" << setw(15) << "z" << endl;
    cout << "-----------------------------------------" << endl;

    while (g <= gk)
    {
        z = p(2 * g + 1) + pow(p(pow(g, 2) - 1), 2) + sqrt(p(1));

        cout << setw(15) << setprecision(4) << g
            << setw(15) << setprecision(4) << z << endl;

        g += dg;
    }

    cout << "-----------------------------------------" << endl;
    return 0;
}

double p(const double x)
{
    if (abs(x) >= 1)
        return (sin(x) + cos(x)) / (pow(sin(x), 2) + exp(x));
    else
    {
        double S = 0;
        double R = 1;
        int j = 0;

        do
        {
            S += R;
            j++;
            R *= (-1) * x * x / ((2.0 * j) * (2.0 * j - 1));
        } while (j <= 4);

        return S / cos(x);
    }
}