#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
#include "LinkedList.h"

using namespace std;
class JugueteArtesanal :public Juguete {
private:
    double horasPorUnidad, cantidadTelaPorUnidad;
public:
    JugueteArtesanal(string nombre, int cantidadRequerida, double horasPorUnidad, double cantidadTelaPorUnidad)
        :Juguete(nombre, cantidadRequerida) {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;

    }

    double calcularTiempoElaboracion() override {
        double total = Juguete::calcularTiempoElaboracion();
        total = cantidadRequerida * horasPorUnidad;
        return total;
    }

    double calcularMateriales() override {
        double total = Juguete::calcularMateriales();
        total = cantidadRequerida * cantidadTelaPorUnidad;
        return total;
    }
    void mostrar() override {
        cout << "JUGUETE ARTESANAL" << endl;
        Juguete::mostrar();
        cout << "Horas por unidad" << horasPorUnidad << endl;
        cout << "Cantidad de tela por unidad" << cantidadTelaPorUnidad << endl;

    }
};