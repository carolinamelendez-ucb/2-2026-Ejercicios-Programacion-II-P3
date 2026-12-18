#pragma once
#include <iostream>
#include <string>
#include "Casas.h"
using namespace std;

class CasaGrande : public Casa {
private:
    int cantidadHabitacionesPequenas;

public:
    CasaGrande(int numero, string ubicacion,
        int habitaciones, int habitacionesPequenas)
        : Casa(numero, ubicacion, habitaciones) {
        this->cantidadHabitacionesPequenas = habitacionesPequenas;
    }


};
