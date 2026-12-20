#pragma once
#include "algunasClases.cpp"
#include "LinkedList.h"
class SistemaNavidad
{
private:
	LinkedList<Juguete>* juguetes;
	LinkedList<Casa>* casas;
public:
	SistemaNavidad() {
		this->juguetes = new LinkedList<Juguete>();
		this->casas = new LinkedList<Casa>();
	}

	void agregarJuguetes(Juguete* jugueteNuevo) {
		juguetes->agregar(jugueteNuevo);
	}

	void agregarCasas(Casa* casaNueva) {
		if (casas->buscar(casaNueva->getNumeroCasa(), Casa::compararNumero) != nullptr) {
			throw NumeroCasaDuplicadaException("El numero de la casa ya se encuentra en el sistema.");
		} if (casas->buscar(casaNueva->getUbicacion(), Casa::compararUbicacion) != nullptr) {
			throw Exception("La ubicacion de la casa ya se encuentra en el sistema");
		}
		else {
			casas->agregar(casaNueva);
		}
	}

	void agregarPersonasACasa(Persona* personaNueva, Casa* casaAsignada) {
		if (casaAsignada->getPersonasEnCasa() == casaAsignada->getCantidadHabitaciones()*2) {
			throw CapacidadCasaException("Numero de personas segun la cantidad de habitaciones maxima.");
		}
		else {
			casaAsignada->agregarPersonaACasa(personaNueva);
		}
	}

	void agregarJuguetesRequeridos() {
		
	}

	void mostrarJuguetes() {
		juguetes->mostrar();
	}

	void mostrarCasas() {
		casas->mostrar();
	}
};

