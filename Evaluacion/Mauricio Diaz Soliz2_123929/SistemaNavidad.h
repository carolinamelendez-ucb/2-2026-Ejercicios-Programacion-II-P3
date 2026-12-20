#pragma once
#include "LinkedList.h"
#include "Persona.h"
#include "Juguete.h"
#include "Casa.h"
#include "Exception.h"
#include "NumeroCasaDuplicadaException.h"
#include "UbicacionDuplicadaException.h"
class SistemaNavidad
{
private:
	LinkedList<Casa>* ListaCasas;
	LinkedList<Juguete>* ListaJuguetes;
public:
	SistemaNavidad() {
		this->ListaJuguetes = new LinkedList<Juguete>();
		this->ListaCasas = new LinkedList<Casa>();
	}
	void RegistrarJuguete(Juguete* nuevoJuguete) {
		ListaJuguetes->agregar(nuevoJuguete);
	}
	void MostrarJuguetes() {
		ListaJuguetes->mostrar();
	}
	void Registrarcasa(Casa* nuevacasa) {
		try {
			string numcasa = nuevacasa->getNumcasa();
			string ubicasa = nuevacasa->getUbicacion();

			Casa* casabuscar1 = ListaCasas->buscar(ubicasa, Casa::CompararUbicasa);
			if (casabuscar1 != nullptr) {
				throw UbicacionDuplicadaException(numcasa);
			}

			Casa* casaBuscar = ListaCasas->buscar(numcasa, Casa::compararNumcasaStatic);
			if (casaBuscar != nullptr) {
				throw NumeroCasaDuplicadaException(numcasa);
			}
			else {
				ListaCasas->agregar(nuevacasa);
			}
		}
		catch (Exception& err) {
			cout << "ERROR: " << err.getError();
			cout << endl;
		}
	}
	void RegistrarPersonaAcasa(Casa* nuevaCasa, Persona* nuevaPersona) {
		try {
			nuevaCasa->AgregarPersonaAlacasa(nuevaPersona);
			string nombrejuguete = nuevaPersona->getDeseo();
			Juguete* juguetebuscar = ListaJuguetes->buscar(nombrejuguete, Juguete::compararNombreJuguete);
			juguetebuscar->setRequerimirnto();
			
	
		}
		catch (Exception& err) {
			cout << "ERROR: " << err.getError();
			cout << endl;
		}
	}

	void MostrarCasas() {
		ListaCasas->mostrar();
	}

};