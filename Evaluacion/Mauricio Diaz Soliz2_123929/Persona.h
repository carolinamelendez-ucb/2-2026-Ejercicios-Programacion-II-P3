#pragma once
#include <iostream>
#include <string.h>
using namespace std;
class Persona
{
	string Ci;
	string Nombre;
	int Edad;
	string Comportamiento;
	string Deseo;
public:
	Persona(string ci, string nombre, int edad, string comportamiento, string deseo) {
		this->Ci = ci;
		this->Nombre = nombre;
		this->Edad = edad;
		this->Comportamiento = comportamiento;
		this->Deseo = deseo;
	}
	~Persona(){}
	string geConducta() {
		return Comportamiento;
	}
	string getDeseo() {
		return Deseo;
	}
	void Mostrar() {
		cout << "Datos de la persona " << endl;
		cout << "Nombre: " << Nombre << endl;
		cout << "Ci: " << Ci << endl;
		cout << "Edad: " << Edad << endl;
		cout << "Comportamiento: " << Comportamiento << endl;
		cout << "Deseo: " << Deseo << endl;
	}
};