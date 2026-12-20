#pragma once
#include <iostream>
#include <string>
#include "Exception.h"
using namespace std;
class CapacidadCasa:public Exception {
public:
	CapacidadCasa() {
		this->mensaje = "Ya no hay capacidad en la casa";
	}
};