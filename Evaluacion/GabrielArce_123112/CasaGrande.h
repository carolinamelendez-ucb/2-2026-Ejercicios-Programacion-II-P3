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
        cantidadHabitaciones = cantidadHabitaciones * 2 + habitacionesPequenas;
    }

};