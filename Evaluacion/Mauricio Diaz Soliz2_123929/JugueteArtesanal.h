#pragma once
#include "Juguete.h"
class JugueteArtesanal :public Juguete
{
private:
	float HorasUnidad;
	float CantTelaUnidad;
public:
	JugueteArtesanal(string nombre, int cantreque, float horasadicunid, float canttelaUnidad): Juguete(nombre, cantreque) {
		this->HorasUnidad = horasadicunid;
		this->CantTelaUnidad = canttelaUnidad;
	}
	~JugueteArtesanal(){}

	float tiempoElaboracion() {
		return Cantreque * HorasUnidad;
	 }
	float  CalcularMateriales() {
		return CantTelaUnidad * HorasUnidad;
	 }
	void Mostrar() {
		cout << "Datos de juguete artesanal " << endl;
		Juguete::Mostrar();
		cout << "Horas por unidad: " << HorasUnidad << endl;
		cout << "Cantidad material unidad: " << CantTelaUnidad << endl;
		cout << "cantidad de horas de elaboracion totales: " << tiempoElaboracion() << endl;
		cout << "Calcular Materieles: " << CalcularMateriales() << endl;
	}
	
};