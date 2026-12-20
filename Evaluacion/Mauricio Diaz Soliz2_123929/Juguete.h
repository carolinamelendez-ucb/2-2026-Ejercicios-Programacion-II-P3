#pragma once
#include <iostream>
#include <string.h>
using namespace std;
class Juguete
{
protected:
	string Nombre;
	int Cantreque;
public:
	Juguete(string nombre, int cantreque) {
		this->Nombre = nombre;
		this->Cantreque = cantreque;
	}
	virtual  ~Juguete(){}
	virtual float tiempoElaboracion() = 0;
	virtual float CalcularMateriales() = 0;
	static bool compararNombreJuguete(Juguete* juge, string nombre) {
		return juge->Nombre == nombre;
	}
	 virtual void setRequerimirnto() {
		this->Cantreque + 1;
	}
	virtual void Mostrar() {
		cout << "Nombre: " << Nombre << endl;
		cout << "Cant reuqerida: " << Cantreque << endl;
	}
};