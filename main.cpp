#include <iostream>
#include "fraccion.h"
using namespace std;

int main()
{
    Fraccion vec[5];

    for (int i = 0; i < 5; i++)
    {
        int n, d;

        cout << "Numerador de la fraccion " << i + 1 << ": ";
        cin >> n;

        do
        {
            cout << "Denominador diferente a 0: ";
            cin >> d;
        }
        while (d == 0);

        vec[i].setNum(n);
        vec[i].setDen(d);
    }

    Fraccion suma(0, 1);

    for (int i = 0; i < 5; i++)
    {
        suma = suma.sumar(vec[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        cout << vec[i].to_string() << "\n";
    }

    cout << "Suma: " << suma.to_string() << "\n";

    return 0;
}