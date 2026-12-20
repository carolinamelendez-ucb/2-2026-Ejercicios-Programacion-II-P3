#pragma once
#include<iostream>
#include<string>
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
    virtual void mostrar() {
        cout << endl;
        cout << "CANTIDAD REQUERIDA: " << cantidadRequerida << endl;
        cout << "nombre: " << nombre << endl;
    }
    int getCantidadRequerida() {
        return this->cantidadRequerida;
    }
    string getNombre() {
        return this->nombre;
    }
    static bool compararNombre(string nombre, Juguete* j1) {
        return j1->getNombre() == nombre;
    }
    void setCantidadRequerida() {
        this->cantidadRequerida++;
    }
    float getTotalTiempoElaboracion() {
        return calcularTiempoElaboracion();
    }
    virtual float calcularTiempoElaboracion() = 0;
    virtual float calcularMateriales() = 0;
};