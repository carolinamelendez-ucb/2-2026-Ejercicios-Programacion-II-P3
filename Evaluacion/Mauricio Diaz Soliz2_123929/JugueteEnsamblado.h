#pragma once
#include "Juguete.h"
class JugueteEnsamblado :public Juguete
{
private:
	int CantPiezas;
	float Tiempopieza;
public:
	JugueteEnsamblado(string nombre, int cantreque, int cantpiezas, float tiempopieza) :Juguete(nombre, cantreque) {
		this->CantPiezas = cantpiezas;
		this->Tiempopieza = tiempopieza;
	}
	~JugueteEnsamblado(){}
	float tiempoElaboracion() {
		return Cantreque * CantPiezas*Tiempopieza;
	}
	float  CalcularMateriales() {
		return Cantreque * CantPiezas;
	}
	void Mostrar() {
		cout << "Datos de juguete ensamblado " << endl;
		Juguete::Mostrar();
		cout << "Cant de piezas: " << CantPiezas << endl;
		cout << "tiempo por pieza " << Tiempopieza << endl;
		cout << "cantidad de horas de elaboracion totales: " << tiempoElaboracion() << endl;
		cout << "Calcular Materieles: " << CalcularMateriales() << endl;
	}
};