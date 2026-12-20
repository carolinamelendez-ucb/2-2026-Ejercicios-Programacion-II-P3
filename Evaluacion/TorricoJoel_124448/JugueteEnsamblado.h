#pragma once
#include "Juguete.h"
class JugueteEnsamblado :
    public Juguete
{
private:
    int cantidadPiezas;
    float tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, int cantidadPiezas, float tiempoPorPieza) :
        Juguete(nombre) {
        this->cantidadPiezas = cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;
    }
    float calcularTiempoElaboracion() override{
        return cantidadRequerida * cantidadPiezas * tiempoPorPieza;
    }
    float calcularMateriales()override {
        return cantidadRequerida * cantidadPiezas;
    }
    void mostrar()override {
        Juguete::mostrar();
        cout << "cantidad de piezas: " << cantidadPiezas << endl;
        cout << "tiempo por pieza: " << tiempoPorPieza << endl;
    }
};

