#pragma once
#include <iostream>
#include <string>
using namespace std;
class Juguete 
{
protected:
    string nombre;
    float cantidadRequerida;

public:
    Juguete(string nombre, float cantidadRequerida)
    {
        this->nombre = nombre;
        this->cantidadRequerida = 0;
    }

    float getCantidadrequerida()
    {
        return cantidadRequerida;
    }

    virtual float calcularTiempoElaboracion() = 0;
    virtual float calcularMateriales() = 0;

    virtual void mostrar()
    {
        cout << "el nombre es: " << nombre << endl;
    }
};
