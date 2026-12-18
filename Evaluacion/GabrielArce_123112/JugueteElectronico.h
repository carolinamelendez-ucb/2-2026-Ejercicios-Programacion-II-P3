#pragma once
#include "Juguete.h"
class JugueteElectronico :
    public Juguete
{
private:
    double tiempoConfiguracion;
    double cantidadComponentes ;
public:
    JugueteElectronico(string nombre, double cantidadRequerida, double tiempoConfiguracion, double cantidadComponentes) : Juguete(nombre, cantidadRequerida) {
        this->tiempoConfiguracion = tiempoConfiguracion;
        this->cantidadComponentes = cantidadComponentes;
    }
    double calcularTiempoElaboracion() {
        return  cantidadRequerida * tiempoConfiguracion;
    }
    double calcularMateriales() {
        return cantidadRequerida * cantidadComponentes;
    }

};
