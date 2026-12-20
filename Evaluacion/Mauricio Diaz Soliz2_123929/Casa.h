#pragma once
#include <iostream>
#include <string.h>
#include "CapacidadCasaException.h"
#include "Persona.h"
#include "LinkedList.h"
#include "Juguete.h"
using namespace std;
class Casa
{
protected:
	string Numcasa;
	string Ubi;
	int CantHabitaciones;
	int numpersonasviviendo;
	LinkedList<Persona>* ListaPersonas;
	LinkedList<Juguete>* listaJuguete;
public:
	Casa(string numcasa, string ubicacion, int canthabitaciones) {
		this->Numcasa = numcasa;
		this->Ubi = ubicacion;
		this->CantHabitaciones = canthabitaciones;
		this->numpersonasviviendo = 0;
		this->ListaPersonas = new LinkedList<Persona>();

	}
	string getNumcasa() {
		return Numcasa;
	}
	string getUbicacion() {
		return Ubi;
	}
	static bool CompararUbicasa(Casa* casita, string ubi) {
		return casita->Ubi == ubi;
	}
	static bool compararNumcasaStatic(Casa* casita, string numcasa) {
		return casita->Numcasa == numcasa;
	}
	virtual ~Casa(){}
	double cantipersonas() {
		int total = CantHabitaciones * 2 - numpersonasviviendo;
		return total;
	}
	void AgregarPersonaAlacasa(Persona* persona) {
		if (numpersonasviviendo > cantipersonas()) {
			throw CapacidadCasaException(Numcasa);
		}
		else {
			ListaPersonas->agregar(persona);
			numpersonasviviendo++;
		}
		
	}
	virtual void Mostrar() {
		cout << "Numero casa: " << Numcasa << endl;
		cout << "Ubicacion: " << Ubi << endl;
		cout << "Cant habitaciones: " << CantHabitaciones << endl;
		cout << "Cant de personas que pueden vivir: " << cantipersonas() << endl;
		ListaPersonas->mostrar();
	}
};