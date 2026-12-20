#pragma once
#include "Casa.h" 
class CasaGrande :public Casa
{
private:
	int CantHabipeques;
public:
	CasaGrande(string numcasa, string ubicacion, int canthabitaciones, int canthabipeq) :Casa(numcasa, ubicacion, canthabitaciones) {
		this->CantHabipeques = canthabipeq;
	}
	~CasaGrande(){}
	
	void Mostrar() {
		cout << "Datos casa grande" << endl;
		Casa::Mostrar();
		cout << "Cant habitaciones pequenias: " << CantHabipeques << endl;
	}

};