#pragma once
#include <iostream>
#include <string>
#include "Exception.h"
using namespace std;

class NumeroCasaDuplicado:public Exception {
public:
	NumeroCasaDuplicado(int dato) {
		this->mensaje = "La casa de numero " + to_string(dato) + " esta Duplicado.";
	}
};