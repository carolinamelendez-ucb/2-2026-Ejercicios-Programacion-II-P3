#pragma once
#include "Juguete.h" 
class JugueteElectronico : public Juguete
{
private:
	int Cantcomponentes;
	float TiempoConfig;
public:
	JugueteElectronico(string nombre, int cantreque, int cantcomponente, float tiempoconfig) :Juguete(nombre, cantreque) {
		this->Cantcomponentes = cantcomponente;
		this->TiempoConfig = tiempoconfig;
	}
	~JugueteElectronico(){}
	float tiempoElaboracion ()override {
		return Cantreque * (Cantcomponentes * 0.5 + TiempoConfig);
	}
	float  CalcularMateriales()override {
		return Cantreque * (Cantcomponentes);
	}
	void Mostrar() {
		cout << "Datos juguete electronico" << endl;
		Juguete::Mostrar();
		cout << "Cant componentes: " << Cantcomponentes << endl;
		cout << "Tiempo de config: " << TiempoConfig << endl;
		cout << "cantidad de horas de elaboracion totales: "<< tiempoElaboracion() << endl;
		cout << "Calcular Materieles: " << CalcularMateriales() << endl;
	}

};