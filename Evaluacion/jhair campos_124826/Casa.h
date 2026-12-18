#pragma once
#include <iostream>
#include <string>
#include "Persona.h"
#include "LinkedList.h"
using namespace std;

class Casa 
{
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* listaPersonas;
public:
    Casa(int numeroCasa, string ubicacion, int cantidadHabitaciones)
    {
        this->numeroCasa = numeroCasa;
        this->ubicacion = ubicacion;
        this->cantidadHabitaciones = cantidadHabitaciones;
        this->listaPersonas = new LinkedList<Persona>();
    }

    string getUbicacion()
    {
        return ubicacion;
    }

    int getNumerodeCasa()
    {
        return numeroCasa;
    }

    static bool compararCasa(int numero, Casa* casa)
    {
        return casa->getNumerodeCasa() == numero;
    }

    static bool compararUbicacion(string ubicacion, Casa* casa)
    {
        return casa->getUbicacion() == ubicacion;
    }

    int getCantidadRegistrados() 
    {
        return listaPersonas->getCantidad();
    }

    int getEspaciosDisponibles() 
    {
        return cantidadHabitaciones - getCantidadRegistrados();
    }

    void registrarPersona(Persona* nuevo) 
    {
        listaPersonas->registrar(nuevo);
    }

    virtual void mostrar()
    {
        cout << "el numero de casa es: " << numeroCasa << endl;
        cout << "ubicacion de casa es: " << ubicacion << endl;
    }

};




class CasaGrande : public Casa 
{
private:
    int cantidadHabitacionesPequenas;

public:
    CasaGrande(int numero, string ubicacion,
        int habitaciones, int habitacionesPequenas)
        : Casa(numero, ubicacion, habitaciones) {
        this->cantidadHabitacionesPequenas = habitacionesPequenas;
    }

    void mostrar() override
    {
        cout << "casa grande " << endl;
        Casa::mostrar();
    }

};


