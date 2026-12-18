#include <iostream>
#include <string>
#include "JugueteArtesanal.h"
#include "JugueteElectronico.h"
#include "JugueteEnsamblado.h"
#include "Casa.h"
#include "Persona.h"
#include "SistemaNavidad.h"
using namespace std;

int main()
{
	SistemaNavidad sistema = SistemaNavidad("navidad");

	Juguete* j1 = new JugueteArtesanal("munieca de trapo", 3, 4, 2);
	Juguete* j2= new JugueteElectronico("Carrito ensamblado", 5, 4, 2);
	Juguete* j3= new JugueteElectronico("Robot electronico", 5, 4, 2);
	Juguete* j4= new JugueteArtesanal("Oso de peluche", 5, 4, 2);
	Juguete* j5= new JugueteEnsamblado("Tren ensamblado", 5, 4, 2);
	Juguete* j6= new JugueteEnsamblado("Tableta electronica", 5, 4, 2);

	Casa* casa1 = new CasaGrande(1, "abc", 1, 4);
	Casa* casa2 = new CasaGrande(1, "abcd", 4, 4);
	Casa* casa3 = new CasaGrande(2, "abc", 4, 4);
	Casa* casa4 = new CasaGrande(2, "abce", 4, 4);

	sistema.registrarCasa(casa1);
	sistema.registrarCasa(casa2);
	sistema.registrarCasa(casa3);

	Persona* p1 = new Persona(1233, "paol", 18, "bueno", "artesanal");
	Persona* p2 = new Persona(12345, "paolo", 18, "bueno", "artesanal");
	Persona* p3 = new Persona(12356, "paul", 18, "bueno", "artesanal");
	Persona* p4 = new Persona(12356, "paul", 18, "bueno", "artesanal");
	Persona* p5 = new Persona(12356, "paul", 18, "bueno", "artesanal");

	sistema.registrarPersona(1, p1);
	sistema.registrarPersona(1, p2);
	sistema.registrarPersona(1, p3);

	sistema.mostrarReporte(1);
	sistema.mostrarReporte(2);
}
