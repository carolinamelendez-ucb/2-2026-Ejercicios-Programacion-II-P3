#pragma once
#include <iostream>
#include<string>
#include"LinkedList.h"
class Excepcion {
private:
	string mensaje;
public:
	Excepcion(string mensaje) {
		this->mensaje = mensaje;
	}
	string getMensaje() {
		return mensaje;
	}
};
class NumeroCasaDuplicadaException : public Excepcion {
private:
	int codigo;
public:
	NumeroCasaDuplicadaException(int codigo) :Excepcion("Existe una casa ya registrada"+ codigo)
	{
	}
};
class UbicacionDuplicadaException : public Excepcion {
public:
	UbicacionDuplicadaException() :Excepcion("La ubicacion esta duplicada de la casa")
	{
	}
};
class CapacidadCasaException : public Excepcion {
public:
	CapacidadCasaException() :Excepcion("La Capacidad de la casa esta llena") {

	}
};
