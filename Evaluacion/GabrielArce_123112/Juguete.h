#pragma once
#include <iostream>
#include<string>
using namespace std;

class Juguete {
protected:
    string nombre;
    double cantidadRequerida;

public:
    Juguete(string nombre, double cantidadRequerida) {
        this->nombre = nombre;
        this->cantidadRequerida = cantidadRequerida;
    }
    virtual double  calcularTiempoElaboracion() =0;
    virtual double calcularMateriales() = 0;
    void aumentarCantidad() {
        cantidadRequerida++;
    }
    string getNombre() {
        return nombre;
    }
    static bool comparadorNombres(Juguete* juguete, string nombre) {
        return juguete->nombre == nombre;
    }
    void mostrar() {
        cout << "Nombre Juguete: " << nombre << endl;
        cout << "   Cantidad Requerida: " << cantidadRequerida << endl;
        cout << "   Materiales: " << calcularMateriales()<< endl;
        cout << "   Tiempo de elaboracion: " << calcularTiempoElaboracion() << endl;
        cout<< endl;
    }

    static double getCantidadRequerida(Juguete* juguete) {
        return juguete->cantidadRequerida;
    }
    static double getTiempoRequerido(Juguete* juguete) {
        return juguete->calcularTiempoElaboracion();
    }
};
