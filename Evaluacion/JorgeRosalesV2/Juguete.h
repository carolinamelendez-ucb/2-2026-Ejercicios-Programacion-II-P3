#pragma once
#include <iostream>
#include <string>
#include "LinkedList.h"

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
    virtual double calcularMateriales() {
        return 0;
    }
    virtual double calcularTiempoElaboracion() {
        return 0;
    }
    virtual void mostrar() {
        cout << "nombre: " << nombre << endl;
        cout << "cantidad Requerida: " << cantidadRequerida << endl;
        cout << "Total de materiales: " << calcularMateriales() << "metros de tela"<< endl;
        cout << "Tiempo de elaboracion: " << calcularTiempoElaboracion() << endl;
    }
    static double getTiempoElaboracion(Juguete* juguete) {
        return juguete->calcularTiempoElaboracion();
    }
  
};
