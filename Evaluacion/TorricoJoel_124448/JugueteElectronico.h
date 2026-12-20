#pragma once
#include "Juguete.h"
class JugueteElectronico :
    public Juguete
{
private:
    int cantidadComponentes;
    int tiempoConfiguracion;
public:
    JugueteElectronico(string nombre, int cantidadComponentes, int tiempoConfiguracion) :
        Juguete(nombre) {
        this->cantidadComponentes = cantidadComponentes;
        this->tiempoConfiguracion = tiempoConfiguracion;
    }
    float calcularTiempoElaboracion() override {
        return cantidadRequerida * (cantidadComponentes * 0.5 + tiempoConfiguracion);
    }
    float calcularMateriales()override {
        return cantidadRequerida * cantidadComponentes;
    }
    void mostrar()override {
        Juguete::mostrar();
        cout << "cantidad componentes: " << cantidadComponentes << endl;
        cout << "tiempo de configuracion: " << tiempoConfiguracion << endl;
    }
};
