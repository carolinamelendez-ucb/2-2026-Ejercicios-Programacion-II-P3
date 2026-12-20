#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;

class JugueteEnsamblado : public Juguete {
private:
	float cantPiezas;
	float tiempoPorPieza;
public:
	JugueteEnsamblado(string nombre, float cantP, float tiempoPorP) :Juguete(nombre) {
		this->cantPiezas = cantP;
		this->tiempoPorPieza = tiempoPorP;
	}
	void setCantRequerida() override {
		cantidadRequerida++;
	}
	int getCantRequerido() override { return cantidadRequerida; }
	string getNombre() override { return nombre; }
	float calcularTiempoElaboracion() override {
		return cantidadRequerida * cantPiezas*tiempoPorPieza;
	}
	float calcularMateriales()  override {
		return cantidadRequerida *cantPiezas;
	}
	void mostrar() override {
		cout << "Nombre: " << nombre << endl;
		cout << "Cantidad Requerida: " << cantidadRequerida << endl;
		cout << "Materiales: " << calcularMateriales() << endl;
		cout << "Tiempo de eleboracion " << calcularTiempoElaboracion() << endl;
	}
};