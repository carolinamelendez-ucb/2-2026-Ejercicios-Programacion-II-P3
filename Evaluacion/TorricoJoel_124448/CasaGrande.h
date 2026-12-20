#pragma once
#include "Casa.h"
class CasaGrande : public Casa {
private:
    int cantidadHabitacionesPequenas;

public:
    CasaGrande(int numero, string ubicacion,
        int habitaciones, int habitacionesPequenas)
        : Casa(numero, ubicacion, habitaciones) {
        this->cantidadHabitacionesPequenas = habitacionesPequenas;
    }
    bool hayEspacio() override{
        return cantidadHabitaciones*2+cantidadHabitacionesPequenas >cantidadPersonas();
    }
    void mostrar()override {
        Casa::mostrar();
        cout << "cantidad de habitaciones pequenias " << cantidadHabitacionesPequenas << endl;
    }
  
};
