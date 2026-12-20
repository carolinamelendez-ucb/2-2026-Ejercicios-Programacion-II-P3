#pragma once
#include <iostream>
#include <string>

using namespace std;
class Juguete {
protected:
    string nombre;
    int cantidadRequerida;

public:
    Juguete(string nombre) {
        this->nombre = nombre;
        this->cantidadRequerida = 0;
    }
    virtual void setCantRequerida() { cantidadRequerida++; }
    virtual void mostrar() = 0;
    virtual string getNombre() { return nombre; }
    virtual int getCantRequerido() = 0;
    virtual float calcularMateriales() = 0;
    virtual float calcularTiempoElaboracion() = 0;
    static bool NomJuguete(Juguete* nuevo, string dato) {
        return dato == nuevo->getNombre();
    }
};