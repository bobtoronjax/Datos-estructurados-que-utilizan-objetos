#include "fraccion.h"

int mcd_simple(int a, int b)
{
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    if (a == 0) return 1;
    return a;
}

Fraccion::Fraccion()
{
    num = 1;
    den = 2;
}

Fraccion::Fraccion(int n, int d)
{
    if (d == 0) d = 1;

    int g = mcd_simple(n, d);
    num = n / g;
    den = d / g;
}

int Fraccion::getNum()
{
    return num;
}

int Fraccion::getDen()
{
    return den;
}

void Fraccion::setNum(int n)
{
    num = n;
}

void Fraccion::setDen(int d)
{
    if (d == 0) d = 1;
    den = d;
}

double Fraccion::calc_valor_real()
{
    return (double)num / den;
}

Fraccion Fraccion::sumar(Fraccion dos)
{
    int nuevoNum = num * dos.getDen() + dos.getNum() * den;
    int nuevoDen = den * dos.getDen();

    int g = mcd_simple(nuevoNum, nuevoDen);
    nuevoNum = nuevoNum / g;
    nuevoDen = nuevoDen / g;

    Fraccion resultado(nuevoNum, nuevoDen);
    return resultado;
}

std::string Fraccion::to_string()
{
    return std::to_string(num) + "/" + std::to_string(den) + " (" + std::to_string(calc_valor_real()) + ")";
}