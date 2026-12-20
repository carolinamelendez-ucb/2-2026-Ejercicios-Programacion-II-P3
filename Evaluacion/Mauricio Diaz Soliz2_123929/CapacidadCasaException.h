#pragma once
#include "Exception.h"
class CapacidadCasaException :public Exception
{
public:
	CapacidadCasaException(string cod) :Exception(cod) {
		this->mensaje = " Capacidad de la casa: " + cod + " Excedida";
	}
};