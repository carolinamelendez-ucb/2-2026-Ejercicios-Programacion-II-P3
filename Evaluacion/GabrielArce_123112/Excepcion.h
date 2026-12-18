#pragma once
#include<string>
using namespace std;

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