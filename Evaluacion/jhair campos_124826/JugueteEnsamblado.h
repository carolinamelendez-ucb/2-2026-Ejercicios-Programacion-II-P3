#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;

class JugueteEnsamblado : public Juguete
{
private:
	float cantidadPiezas;
	float tiempoPorPieza;
public:
	JugueteEnsamblado(string nombre, float cantidadRequerida, float cantidadPiezas, float tiempoPorPieza) : Juguete(nombre, cantidadRequerida)
	{
		this->cantidadPiezas = cantidadPiezas;
		this->tiempoPorPieza = tiempoPorPieza;
	}

	float getcantidadPiezas()
	{
		return cantidadPiezas;
	}

	float gettiempoPorPieza()
	{
		return tiempoPorPieza;
	}

	float calcularTiempoElaboracion() override
	{
		return getCantidadrequerida() * getcantidadPiezas() * gettiempoPorPieza();
	}

	float calcularMateriales() override
	{
		return getCantidadrequerida() * getcantidadPiezas();
	}



};
