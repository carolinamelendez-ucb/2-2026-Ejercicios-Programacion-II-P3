#pragma once
#include "Excepcion.h"
class NumeroCasaDuplicadaException : public Excepcion {
public:
	NumeroCasaDuplicadaException() :Excepcion("Codigo duplicado,es el codigo de la casa: ") {

	}
};