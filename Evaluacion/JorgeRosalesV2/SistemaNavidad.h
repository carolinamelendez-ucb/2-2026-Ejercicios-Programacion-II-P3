#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
#include "Casas.h"
#include "Exception.h"

#include "LinkedList.h"



using namespace std;
class SistemaNavidad {
private:
    string nombre;
    LinkedList <Casa>* listaCasas;
    LinkedList <Juguete>* listaJuguetes;
public:
    SistemaNavidad(string nombre) {
        this->nombre = nombre;
        this->listaCasas = new LinkedList <Casa>();
        this->listaJuguetes = new LinkedList<Juguete>();
    }
    ~SistemaNavidad() {
        delete listaCasas;
        delete listaJuguetes;
    }
    //1
    void registrarJuguete(Juguete* juguete) {
        listaJuguetes->agregar(juguete);
        cout << "juguete agregado " << endl;
    }
    //2
    void registrarCasa(Casa* casa) {
        Casa* existeCasa = this->listaCasas->buscar(casa->getNumero(), Casa::compararNumero);
        if (existeCasa != nullptr) {
            //delete casa;
            throw (NumeroCasaDuplicadaException());
        }
        Casa* existeUbi = this->listaCasas->buscar(casa->getUbicacion(), Casa::compararUbicacion);
        if (existeUbi != nullptr) {   
            throw (UbicacionDuplicadaException());
        }
        listaCasas->agregar(casa);
        cout << "casa agregada " << endl;

    }
    //3
    void registrarPersonaACasa(int codigoCasa, Persona* persona) {
        Casa* casa = listaCasas->buscar(codigoCasa, Casa::compararNumero);
        casa->agregarPersona(persona);
        cout << "agregado persona a casa " << endl;
        
    }

    //4
    void mostrarCasaMayorCantidadNinosBuenos() {
        if (this->listaCasas->getCantidad() == 0) {
            cout << "No hay pedidos registrados." << endl;
        }
        Casa* mayor = this->listaCasas->buscarMayor(Casa::compararCantidad);
        cout << "Casa con mayor cantidad de ninos buenos" << endl;
        mayor->mostrar();
    }

    //5

    double calcularTiempoTotal() {
        return listaJuguetes->getTotal(Juguete::getTiempoElaboracion);
    }
    void mostrar() {
        cout << "REPORTE DE JUGUETES - NAVIDAD" << endl;
        listaJuguetes->mostrar();
        cout << endl;

        cout << "Tiempo total de elaboracion: " << calcularTiempoTotal()<< endl;

        
    }
    
};