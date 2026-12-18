#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
#include "Exception.h"
#include "LinkedList.h"
#include "Persona.h"

using namespace std;
class Casa {
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* listaPersonas;

public:
    Casa(int numero, string ubicacion, int habitaciones) {
        numeroCasa = numero;
        this->ubicacion = ubicacion;
        cantidadHabitaciones = habitaciones;
        this->listaPersonas = new LinkedList<Persona>();

    }
    int getNumero() {
        return numeroCasa;
    }
    string getUbicacion() {
        return ubicacion;
    }
    static bool compararNumero(Casa* casa, int numero) {
        if (casa->numeroCasa == numero) {
            return true;
        }
        return false;
    }
    static bool compararUbicacion(Casa* casa, string ubicacion) {
        if (casa->ubicacion == ubicacion) {
            return true;
        }
        return false;
    }
    static bool compararCantidad(Casa* casa1, Casa* casa2) {
        if (casa1->listaPersonas->getCantidad() > casa2->listaPersonas->getCantidad()) {
            return true;
        }
        return false;
    }
    void agregarPersona(Persona* persona) {
        
        listaPersonas->agregar(persona);
    }
    void mostrar() {
        cout << "Casa: " << numeroCasa << endl;
        cout << "Ubicacion: " << ubicacion << endl;
        cout << "cantidadHabitaciones: " << cantidadHabitaciones<< endl;
    }
};