#pragma once
#include <iostream>
#include <string>
#include "Juguete.h"
using namespace std;


class JuegueteArtesanal :public Juguete {
private:
	float horasPorUnidad;
	float cantidadTelaPorUnidad;
	int cant;
public:
	JuegueteArtesanal(string nombre, float horas, float cantTela) :Juguete(nombre) {
		this->cantidadTelaPorUnidad = cantTela;
		this->horasPorUnidad = horas;
		this->cant = 0;
	}
	int getCantRequerido() override { return cantidadRequerida; }
	string getNombre() override { return nombre; }
	void setCantRequerida() override{ cantidadRequerida++; }
	float calcularTiempoElaboracion() override{
		return cantidadRequerida * horasPorUnidad;
	}
	float calcularMateriales() override{
		return cantidadRequerida * cantidadTelaPorUnidad;
	}
	void mostrar() override {
		cout << "Nombre: " << nombre << endl;
		cout << "Cantidad Requerida: " << cantidadRequerida << endl;
		cout << "Materiales: " << calcularMateriales() << endl;
		cout << "Tiempo de eleboracion " << calcularTiempoElaboracion() << endl;
	}
};