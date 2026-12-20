#pragma once
#include <iostream>
#include <string>
#include "Persona.h"
#include "Juguete.h"
#include "Exception.h"
#include "NumeroDeCasaDuplicado.h"
#include "UblicacionDuplicadaException.h"
#include "LinkedList.h"
#include "Casa.h"
#include "Persona.h"
using namespace std;

class SistemaNavidad {
private:
	LinkedList<Juguete>* listaJuguetes;
	LinkedList<Casa>* listaCasas;
	float TotalJuguetes;
	float tiempoElaboracion;
public:
	SistemaNavidad() {
		this->listaCasas = new LinkedList<Casa>();
		this->listaJuguetes = new LinkedList<Juguete>();
		this->tiempoElaboracion = 0;
		this->TotalJuguetes = 0;
	}

	void registrarPersonasAcasas(Persona* nuevaPersona,int numCasa) {
		Casa* casitaBuscada = this->listaCasas->buscar(numCasa, Casa::NumDuplicado);
		if (casitaBuscada != nullptr) {
			casitaBuscada->agregarPersona(nuevaPersona);
			if (nuevaPersona->getEdad() < 18) {
				if (nuevaPersona->getComportamiento() == "BUENO") {
					Juguete* jugueteDeseado = this->listaJuguetes->buscar(nuevaPersona->getDeseo(), Juguete::NomJuguete);
					if (jugueteDeseado == nullptr) {
						cout << "El juguete deseado no existe" << endl;
					}
					else {
						jugueteDeseado->setCantRequerida();
						this->TotalJuguetes = TotalJuguetes + jugueteDeseado->getCantRequerido();
						this->tiempoElaboracion = tiempoElaboracion + jugueteDeseado->calcularTiempoElaboracion();

					}
				}
			}
		}
	}
	
	void registrarCasa(Casa* nuevaCasa) {
		try {
			Casa* casaNumDuplicado = this->listaCasas->buscar(nuevaCasa->getNumero(),Casa::NumDuplicado);
			if (casaNumDuplicado != nullptr) {
				throw NumeroCasaDuplicado(nuevaCasa->getNumero());
			}
			else {
				Casa* casaUbiDuplicada = this->listaCasas->buscar(nuevaCasa->getUbi(), Casa::UbiDuplicada);
				if (casaUbiDuplicada != nullptr) {
					throw UbicacionDuplicada(nuevaCasa->getUbi());
				}
				else {
					this->listaCasas->agregar(nuevaCasa);
				}

			}
		}
		catch (Exception& err) {
			cout << "Erorr: " << err.getMensaje() << endl;
		}

	}
	void registrarJuguetes(Juguete* nuevoJuguete) {
		
		this->listaJuguetes->agregar(nuevoJuguete);
	}
	void mostrarCasas() {
		this->listaCasas->mostrar();
	}
	void mostrarJuguetes() {
		listaJuguetes->mostrar();
		cout << "RESUMEN: " << endl;
		cout << "Total Juguetes: " << TotalJuguetes << endl;
		cout << "Tiempo de elaboracion: " << tiempoElaboracion << endl;

	}

};
