#pragma once
#include "Excepcion.h"
class CapacidadCasaException : public Excepcion {
public:
	CapacidadCasaException() :Excepcion("No hay espacio en la casa: ") {

	}
};