#pragma once
#include "Exception.h"
class UbicacionDuplicadaException :public Exception
{
public:
	UbicacionDuplicadaException(string cod) :Exception(cod) {
		this->mensaje = "la direccion de la casa: " + cod + " esta duplicada";
	}
};