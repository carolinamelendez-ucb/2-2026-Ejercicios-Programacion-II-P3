#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
#include "LinkedList.h"

using namespace std;
class JugueteElectronico :public Juguete {
private:
    double cantidadComponentes, tiempoConfiguracion;
public:
    JugueteElectronico(string nombre, int cantidadRequerida, double cantidadComponentes, double tiempoConfiguracion)
        :Juguete(nombre, cantidadRequerida) {
        this->cantidadComponentes = cantidadComponentes;
        this->tiempoConfiguracion = tiempoConfiguracion;

    }

    double calcularTiempoElaboracion() override {
        double total = Juguete::calcularTiempoElaboracion();
        total = cantidadRequerida * (cantidadComponentes * 0.5 + tiempoConfiguracion);
        return total;
    }

    double calcularMateriales() override {
        double total = Juguete::calcularMateriales();
        total = cantidadRequerida * cantidadComponentes;
        return total;
    }
    void mostrar() override {
        cout << "JUGUETE ARTESANAL" << endl;
        Juguete::mostrar();
        cout << "Cantidad de componentes: " << cantidadComponentes << endl;
        cout << "Tiempo de configuracion: " << tiempoConfiguracion << endl;

    }
};