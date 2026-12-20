#pragma once
#include <iostream>
#include <string>
#include "Exception.h"
using namespace std;

class UbicacionDuplicada :public Exception {
public: 
	UbicacionDuplicada(string dato) {
		this->mensaje = "La ubicacion " + dato + " esta duplicada.";
	}
};