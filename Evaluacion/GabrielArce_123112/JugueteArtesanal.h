#pragma once
#include "Juguete.h"
class JugueteArtesanal :
    public Juguete
{
private:
    double horasPorUnidad;
    double cantidadTelaPorUnidad;
public:
    JugueteArtesanal(string nombre, double cantidadRequerida, double horasPorUnidad, double cantidadTelaPorUnidad) : Juguete(nombre, cantidadRequerida) {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;
    }
    double calcularTiempoElaboracion() {
       return cantidadRequerida* horasPorUnidad;
       
    }
    double calcularMateriales() {
        return cantidadRequerida * cantidadTelaPorUnidad;
    }

};

