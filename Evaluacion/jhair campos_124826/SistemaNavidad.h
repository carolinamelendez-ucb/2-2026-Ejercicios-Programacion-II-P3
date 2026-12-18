#pragma once
#include <iostream>
#include <string>
#include "LinkedList.h"
#include "Casa.h"
#include "Juguete.h"
#include "stdexcept"
using namespace std;
class SistemaNavidad
{
private:
	string nombre;
	LinkedList<Casa>* listaCasas;
	LinkedList<Juguete>* listaJuguetes;
public:
	SistemaNavidad(string nombre)
	{
		this->nombre = nombre;
		this->listaCasas = new LinkedList<Casa>();
		this->listaJuguetes = new LinkedList<Juguete>();
	}

	void registrarCasa(Casa* casa)
	{
		try
		{
			if (listaCasas->buscar(casa->getNumerodeCasa(), Casa::compararCasa) != nullptr)
			{
				throw runtime_error("numero de casa duplicada exception");
			}

			if (listaCasas->buscar(casa->getUbicacion(), Casa::compararUbicacion) != nullptr)
			{
				throw runtime_error("UbicacionDuplicadaException ");
			}
			
			listaCasas->registrar(casa);
			cout << "se registro la casa " << endl;
		}
		catch (runtime_error& e)
		{
			cout << "error: " << e.what() << endl;
		}
	}

	void registrarPersona(int numeroCasa, Persona* persona)
	{
		try
		{
			Casa* casa = listaCasas->buscar(numeroCasa, Casa::compararCasa);
			if (casa->getEspaciosDisponibles() < 0)
			{
				throw runtime_error("capacidadCasaException: Se alcanzo la capacidad maxima");
			}
			casa->registrarPersona(persona);
			cout << "persona registrada: " << persona->getNombre() << endl;
		}
		catch (runtime_error& e)
		{
			delete persona;
			cout << "Error: " << e.what() << endl;
		}
	}

	void mostrarReporte(int numerocasa)
	{
		try
		{
			Casa* casa = listaCasas->buscar(numerocasa, Casa::compararCasa);
			if (casa == nullptr)
			{
				throw runtime_error("casa no encontrada exception");
			}
			casa->mostrar();

			cout << "espacios disponibles: "
				<< casa->getEspaciosDisponibles()
				<< endl;

		}
		catch (runtime_error& e) {
			cout << "Error: " << e.what() << endl;
		}
	}
};