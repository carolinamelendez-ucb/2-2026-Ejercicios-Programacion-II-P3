#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;

class jugueteElecronico :public Juguete {
private:
	float cantidadComponentes;
	float tiempoConfiguracion;
public:
	jugueteElecronico(string nombre, float cantC, float tiempoCF) :Juguete(nombre) {
		this->cantidadComponentes = cantC;
		this->tiempoConfiguracion = tiempoCF;
	}
	void setCantRequerida() override {
		cantidadRequerida++;
	}
	int getCantRequerido() override { return cantidadRequerida; }
	string getNombre() override { return nombre; }
	float calcularTiempoElaboracion()  override{
		return cantidadRequerida * (cantidadComponentes*0.5+tiempoConfiguracion);
	}
	float calcularMateriales() override {
		return cantidadRequerida * cantidadComponentes;
	}
	void mostrar() override {
		cout << "Nombre: " << nombre << endl;
		cout << "Cantidad Requerida: " << cantidadRequerida << endl;
		cout << "Materiales: " << calcularMateriales() << endl;
		cout << "Tiempo de eleboracion " << calcularTiempoElaboracion() << endl;
	}
};