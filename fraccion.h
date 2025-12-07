#ifndef fraccion_h
#define fraccion_h
#include <string>

class Fraccion
{
private:
    int num;
    int den;

public:
    Fraccion();
    Fraccion(int n, int d);

    int getNum();
    int getDen();

    void setNum(int n);
    void setDen(int d);

    double calc_valor_real();
    Fraccion sumar(Fraccion dos);
    std::string to_string();
};

#endif