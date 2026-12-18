#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
#include "LinkedList.h"

using namespace std;
class JugueteEnsamblado :public Juguete {
private:
    double cantidadPiezas, tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, double cantidadRequerida, double cantidadPiezas, double tiempoPorPieza)
        :Juguete(nombre, cantidadRequerida) {
        this->cantidadPiezas = cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;

    }

    double calcularTiempoElaboracion() override {
        double total = Juguete::calcularTiempoElaboracion();
        total = cantidadRequerida * cantidadPiezas * tiempoPorPieza;
        return total;
    }

    double calcularMateriales() override {
        double total = Juguete::calcularMateriales();
        total = cantidadRequerida * cantidadPiezas;
        return total;
    }
    void mostrar() override {
        cout << "JUGUETE ARTESANAL" << endl;
        Juguete::mostrar();
        cout << "Cantidad de piezas: " << cantidadPiezas << endl;
        cout << "Tiempo por pieza: " << tiempoPorPieza << endl;

    }
};