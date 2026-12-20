#pragma once
#include "Exception.h"
class NumeroCasaDuplicadaException :public Exception
{
public:
	NumeroCasaDuplicadaException(string cod) :Exception(cod) {
		this->mensaje = "El numero de la casa: " + cod + " esta duplicadad";
	}
};