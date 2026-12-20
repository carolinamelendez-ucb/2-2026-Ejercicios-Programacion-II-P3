#pragma once
#include <iostream>
#include <string>
#include "Persona.h"
#include "CapacidadCasaException.h"
#include "LinkedList.h"
#include "Exception.h"
using namespace std;
class Casa {
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* listaPersonas;
    int contPersonas;

public:
    Casa(int numero, string ubicacion, int habitaciones) {
        this->numeroCasa = numero;
        this->ubicacion = ubicacion;
        cantidadHabitaciones = habitaciones;
        this->listaPersonas = new LinkedList<Persona>();
        this->contPersonas = 0;
    }
    virtual void agregarPersona(Persona* nueva) {
        int libres = 0;
        contPersonas++;
        try {
            if (cantidadHabitaciones == 1) {
                libres = 2;
            }
            else {
                libres = cantidadHabitaciones * 2;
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
    virtual int getNumero() {
        return numeroCasa;
    }
    virtual string getUbi() { return ubicacion; }
    static bool NumDuplicado(Casa* nueva,int dato){
        return dato == nueva->getNumero();
    }
    static bool UbiDuplicada(Casa* nueva, string dato) {
        return dato == nueva->getUbi();
    }
    virtual void mostrar() {
        cout << "Numero de casa: " << numeroCasa << endl;
        cout << "Ubicacion: " << ubicacion << endl;
        cout << "Lista de personas: " << endl;
        listaPersonas->mostrar();
    }
};