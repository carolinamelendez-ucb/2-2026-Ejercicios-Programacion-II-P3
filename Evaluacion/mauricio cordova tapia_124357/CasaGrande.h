#pragma once
#include <iostream>
#include <string>
#include "Casa.h"
#include "CapacidadCasaException.h"
#include "Exception.h"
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
    int getNumero() override { return numeroCasa; }
    void mostrar()override {
        cout << "Numero de casa: " << numeroCasa << endl;
        cout << "Ubicacion: " << ubicacion << endl;
        cout << "Lista de personas: " << endl;
        this->listaPersonas->mostrar();
    }
    string getUbi() override{ return ubicacion; }
    void agregarPersona(Persona* nueva) override{
        int libres = 0;
        contPersonas++;
        try {
            if (cantidadHabitaciones == 1) {
                libres = 2 + cantidadHabitacionesPequenas;
            }
            else {
                libres = cantidadHabitaciones * 2 + cantidadHabitacionesPequenas;
            }
            if (libres >= contPersonas) {
                this->listaPersonas->agregar(nueva);

            }
            else {
                throw CapacidadCasa();
            }
        }
        catch (Exception& err) {
            cout << "Error: " << err.getMensaje() << endl;
        }
    }
};