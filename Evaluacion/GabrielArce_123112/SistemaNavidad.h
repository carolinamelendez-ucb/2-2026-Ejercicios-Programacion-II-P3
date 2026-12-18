#pragma once
#include"Juguete.h"
#include"Casa.h"
#include"LinkedList.h"
#include"NumeroCasaDuplicadaException.h"
#include"UbicacionDuplicadaException.h"


class SistemaNavidad
{
private:
	LinkedList<Juguete>* listaJuguetes;
	LinkedList<Casa>* listaCasas;

public:
	SistemaNavidad() {
		this->listaJuguetes = new LinkedList<Juguete>();
		this->listaCasas = new LinkedList<Casa>();
	};
	~SistemaNavidad() {};
	void agregarJuguetes(Juguete* nuevoJuguete) {
		listaJuguetes->agregar(nuevoJuguete);
	}

	void agregarCasa(Casa* nuevaCasa) {
		try
		{
			Casa* buscada = listaCasas->buscar(nuevaCasa->getCodigo(), Casa::comparadorCodigo);
			if (buscada!=nullptr)
			{
				throw NumeroCasaDuplicadaException();
			}
			else {
				Casa* buscarUbicacion = listaCasas->buscar(nuevaCasa->getUbicacion(), Casa::comparadorUbicacion);
				if (buscarUbicacion!=nullptr)
				{
					throw UbicacionDuplicadaException();
				}
			}
			listaCasas->agregar(nuevaCasa);
		}
		catch (Excepcion err)
		{
			cout << err.getMensaje() << nuevaCasa->getCodigo() << endl;
		}
	}
	void agregarPersonaACasa(Casa* casaBuscada, Persona* personaNueva) {
		string deseo;
		Casa* encontrado = listaCasas->buscar(casaBuscada->getCodigo(), Casa::comparadorCodigo);
		if (encontrado!=nullptr)
		{
			if (personaNueva->getEdad() < 18 && personaNueva->getComportamiento() == "BUENO")
			{
				encontrado->agregarPersona(personaNueva);
				deseo= personaNueva->getDeseo();
				Juguete* jugueteDeseado = listaJuguetes->buscar(deseo, Juguete::comparadorNombres);
				jugueteDeseado->aumentarCantidad();
			}
		}
	}

	void mostrarReporte() {
		cout << "Resumen: " << endl;

		listaJuguetes->mostrar();


		cout << "Total de juguetes: " << listaJuguetes->getTotal(Juguete::getCantidadRequerida) << endl;
		cout << "Tiempo total de elaboracion de juguetes: " << listaJuguetes->getTotal(Juguete::getTiempoRequerido) <<"Hrs"<< endl;

	}
};

