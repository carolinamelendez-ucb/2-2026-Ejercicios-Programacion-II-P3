#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;


class JugueteArtesanal : public Juguete
{
private:
	float horasPorUnidad;
	float cantidadTelaPorUnidad;
public:
	JugueteArtesanal(string nombre, float cantidadRequerida, float horasPorunidad, float cantidadtelaPorUnidad) : Juguete(nombre, cantidadRequerida)
	{
		this->horasPorUnidad = horasPorunidad;
		this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;
	}

	float getCantidadtela()
	{
		return cantidadTelaPorUnidad;
	}

	float getCantidadHoras()
	{
		return horasPorUnidad;
	}

	float calcularTiempoElaboracion() override
	{
		return getCantidadrequerida() * getCantidadHoras();
	}

	float calcularMateriales() override
	{
		return getCantidadrequerida() * getCantidadtela();
	}



};

