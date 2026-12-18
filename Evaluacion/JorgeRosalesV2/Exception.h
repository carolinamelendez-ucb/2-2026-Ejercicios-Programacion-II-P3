#pragma once
#include <iostream>
#include <string>

using namespace std;

class Exception {
protected:
	string mensaje;
public:
	Exception(string m) {
		this->mensaje = m;
	}
	string getMensaje() {
		return mensaje;
	}
};

class NumeroCasaDuplicadaException : public Exception {
public: NumeroCasaDuplicadaException() : Exception("Ya existe el numero de casa " ) {}
};
class UbicacionDuplicadaException : public Exception {
public: UbicacionDuplicadaException() : Exception("Ya esta registrada la ubicacion ") {}
};

class CapacidadCasaException : public Exception {
public: CapacidadCasaException() : Exception("Se alcanzo el limite de espacios en la casa ") {}
};

