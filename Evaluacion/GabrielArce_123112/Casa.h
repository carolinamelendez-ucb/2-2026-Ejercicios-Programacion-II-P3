#pragma once
#include"LinkedList.h"
#include"Persona.h"
#include"Excepcion.h"
#include"CapacidadCasaException.h"
class Casa {
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;//capacidad si lo multiplico por 2
    LinkedList<Persona>* listaPersonas;
    int cantidadRegistrados;
public:
    Casa(int numero, string ubicacion, int habitaciones) {
        numeroCasa = numero;
        this->ubicacion = ubicacion;
        cantidadHabitaciones = habitaciones;//capacidadmaxima
        this->cantidadRegistrados = 0;
        this->listaPersonas = new LinkedList<Persona>();
    }
    
    void agregarPersona(Persona* nuevaPersona) {
        try
        {
            if (cantidadRegistrados < cantidadHabitaciones*2 )
            {   cantidadRegistrados++;
                listaPersonas->agregar(nuevaPersona);
                
               
            }  
            throw CapacidadCasaException();
        }
        catch (Excepcion err)
        {
            err.getMensaje();
        }
        
       
    }
    static bool comparadorCodigo(Casa* casaBuscada, int numero) {
        return casaBuscada->numeroCasa == numero;
    }
    int getCodigo() {
        return numeroCasa;
    }
    static bool comparadorUbicacion(Casa* casaBuscada, string ubicacion) {
        return casaBuscada->ubicacion == ubicacion;
    }
    string getUbicacion() {
        return ubicacion;
    }
};