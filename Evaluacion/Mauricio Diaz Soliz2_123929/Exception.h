#pragma once
#include <iostream>
#include <string.h>
using namespace std;
class Exception
{
protected:
	string mensaje;
public:
	Exception(string cod) {
		this->mensaje = "";
	}
	string getError() {
		return mensaje;
	}
};