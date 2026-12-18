#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;

class JugueteElectronico : public Juguete
{
private:
	float cantidadComponentes;
	float tiempoConfiguracion;
public:
	JugueteElectronico(string nombre, float cantidadRequerida, float cantidadComponentes, float tiempoConfiguracion) : Juguete(nombre, cantidadRequerida)
	{
		this->cantidadComponentes = cantidadComponentes;
		this->tiempoConfiguracion = tiempoConfiguracion;
	}

	float getcantidadComponentes()
	{
		return cantidadComponentes;
	}

	float gettiempoConfiguracion()
	{
		return tiempoConfiguracion;
	}

	float calcularTiempoElaboracion() override
	{
		return getCantidadrequerida() * ((getcantidadComponentes() * 0.5) + gettiempoConfiguracion());
	}

	float calcularMateriales() override
	{
		return getCantidadrequerida() * getcantidadComponentes();
	}
};

