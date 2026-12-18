#pragma once
#include "Juguete.h"
class JugueteEnsamblado :
    public Juguete
{
private:
    double tiempoPorPieza;
    double cantidadPiezas;
public:
    JugueteEnsamblado(string nombre, double cantidadRequerida, double tiempoPorPieza, double cantidadPiezas) : Juguete(nombre, cantidadRequerida) {
        this->tiempoPorPieza = tiempoPorPieza;
        this->cantidadPiezas = cantidadPiezas;
    }
    double calcularTiempoElaboracion() {
        return cantidadRequerida * tiempoPorPieza;
    }
    double calcularMateriales() {
        return cantidadRequerida * cantidadPiezas;
    }

};
