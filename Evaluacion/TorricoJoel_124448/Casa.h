#pragma once
#include<iostream>
#include<string>
#include"LinkedList.h"
#include"Persona.h"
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
    virtual bool hayEspacio() {
        return cantidadHabitaciones * 2 > cantidadPersonas();
    }
    int getNumeroCasa() {
        return this->numeroCasa;
    }
    static bool compararNumeroCasa(int codigo, Casa* c1) {
        return c1->getNumeroCasa() == codigo;
    }
    string getUbicacion() {
        return this->ubicacion;
    }
    static bool compararNumeroCasa(string ubi, Casa* c1) {
        return c1->getUbicacion() == ubi;
    }
    virtual void mostrar() {
        cout << endl;
        cout << "numero de Casa: " << numeroCasa << endl;
        cout << "ubicacion: " << ubicacion << endl;
        cout << "cantidad de habitaciones: " << cantidadHabitaciones << endl;
    }
    void registrarPersona(Persona* p) {
        listaPersonas->agregar(p);
    }
    int cantidadPersonas() {
        return listaPersonas->getCantidad();
    }
};