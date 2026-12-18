#pragma once
#include "Excepcion.h"
class UbicacionDuplicadaException : public Excepcion {
public:
	UbicacionDuplicadaException() :Excepcion("Ubicacion duplicada,el codigo de la casa es: ") {

	}
};