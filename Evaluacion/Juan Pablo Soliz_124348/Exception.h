#pragma once
#include <iostream>
#include <string>

using namespace std;

class Exception {
protected:
	string mensaje;
public:
	Exception(string mensaje) {
		this->mensaje = mensaje;
	}
	string getMensaje() {
		return mensaje;
	}
};

class NumeroCasaDuplicadaException : public Exception {
public:
	NumeroCasaDuplicadaException(int codigo) : Exception("Ya existe la casa " + codigo) {};
};

class UbicacionDuplicadaException : public Exception {
public:
	UbicacionDuplicadaException(string codigo) : Exception("Ya existe la ubicacion" + codigo) {};
};

class CapacidadCasaException : public Exception {
public:
	CapacidadCasaException() : Exception("Capacidad maxima de la casa alcanzada") {};
};

class casaNoEncontradaException : public Exception {
public:
	casaNoEncontradaException(int codigo) : Exception("No existe la casa " + codigo) {};
};
