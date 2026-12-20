#pragma once
#include "Juguete.h"
class JugueteArtesanal :
    public Juguete
{
private:
    int horasPorUnidad;
    int cantidadTelaPorUnidad;
public:
    JugueteArtesanal(string nombre, int horasPorUnidad, int cantidadTelaPorUnidad) :
        Juguete(nombre) {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;
    }
    float calcularTiempoElaboracion()override {
        return cantidadRequerida * horasPorUnidad;
    }
    float calcularMateriales()override {
        return cantidadRequerida * cantidadTelaPorUnidad;
    }
    void mostrar()override {
        Juguete::mostrar();
        cout << "horas por unidada: " << horasPorUnidad << endl;
        cout << "cantidad de tela por unidad: " << cantidadTelaPorUnidad << endl;
    }
};

