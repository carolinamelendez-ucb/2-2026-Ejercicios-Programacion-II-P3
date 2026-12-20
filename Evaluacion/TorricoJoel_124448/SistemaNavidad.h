#pragma once
#include"LinkedList.h"
#include"Casa.h"
#include"Juguete.h"
#include<stdexcept>
class SistemaNavidad
{
private:
	LinkedList<Casa>* listaCasas;
	LinkedList<Juguete>* listaJuguetes;
public:
	SistemaNavidad() {
		this->listaCasas = new LinkedList<Casa>();
		this->listaJuguetes = new LinkedList<Juguete>();
	}
	void registrarJuguetes(Juguete* nuevoJuguete) {
		listaJuguetes->agregar(nuevoJuguete);

	}
	void mostrarJuguetes() {
		listaJuguetes->mostrar();
	}
	void registrarUnaCasa(Casa* nuevaCasa) {
		Casa* buscado = listaCasas->buscar(nuevaCasa->getNumeroCasa(), Casa::compararNumeroCasa);
		Casa* ubicacionDuplicada = listaCasas->buscar(nuevaCasa->getUbicacion(), Casa::compararNumeroCasa);
		int codigo = nuevaCasa->getNumeroCasa();
		string ubicacion = nuevaCasa->getUbicacion();
		try {
			if (buscado != nullptr) {
				cout << endl;
				cout << "codigo de casa [" << codigo << "]" << " duplicado" << endl;
				throw runtime_error("NumeroCasaDuplicadaException");
			}
			if (ubicacionDuplicada != nullptr) {
				cout << endl;
				cout << "ubicacion de casa [" << ubicacion << "]" << " duplicado" << endl;
				throw runtime_error("UbicacionDuplicadaException");
			}
			cout << "registro de casa exitoso" << endl;
			listaCasas->agregar(nuevaCasa);
		}
		catch (exception& e) {
			cout << e.what() << endl;
		}
	}
	void mostrarCasas() {
		listaCasas->mostrar();
	}
	void registrarPersonaEnCasa(Persona* p, int codigo) {
		Casa* buscado = listaCasas->buscar(codigo, Casa::compararNumeroCasa);
		try {
			if (buscado->hayEspacio() == false) {
				cout << "capacidad superada en la casa con numero: " << buscado->getNumeroCasa() << endl;
				throw runtime_error("CapacidadCasaException,");
			}
			buscado->registrarPersona(p);
			cout << "registro de: " << p->getNombre() << " en la casa con numero: " << buscado->getNumeroCasa() << endl;
			if (p->esBueno() == true) {
				Juguete* nuevoJug = listaJuguetes->buscar(p->getDeseo(), Juguete::compararNombre);
				nuevoJug->setCantidadRequerida();
			}
		}
		catch (exception& e) {
			cout << e.what() << endl;
		}
	}
	
	static int obtenetCantidadRequerida(Juguete* j) {
		return j->getCantidadRequerida();
	}
	
	static int obtenetCantidadTiempoElaboracion(Juguete* j) {
		return j->calcularTiempoElaboracion();
	}

	void mostrarTotal() {
		int suma = listaJuguetes->getTotal(obtenetCantidadRequerida);
		int tiempo = listaJuguetes->getTotal(obtenetCantidadTiempoElaboracion);
		cout << "la cantidad total es: " << suma << endl;
		cout << "el tiempo total de elaboracion es: " << tiempo << endl;
	}
};