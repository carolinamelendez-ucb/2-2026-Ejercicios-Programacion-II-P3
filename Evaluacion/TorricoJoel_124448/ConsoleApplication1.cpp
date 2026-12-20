// ConsoleApplication1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include"SistemaNavidad.h"
#include"CasaGrande.h"
#include"JugueteArtesanal.h"
#include"JugueteElectronico.h"
#include"JugueteEnsamblado.h"
int main()
{
	//1: 
	SistemaNavidad* s1 = new SistemaNavidad();
	
	s1->registrarJuguetes(new JugueteArtesanal("munieca de trapo", 4, 2));
	s1->registrarJuguetes(new JugueteEnsamblado("carrito ensamblado", 4, 0.5));
	s1->registrarJuguetes(new JugueteElectronico("robot electronico", 4, 1));
	s1->registrarJuguetes(new JugueteArtesanal("oso de peluche", 3, 1.5));
	s1->registrarJuguetes(new JugueteEnsamblado("tren ensamblado", 8, 0.25));
	s1->registrarJuguetes(new JugueteElectronico("tableta electronica", 5, 2));
	
	s1->registrarUnaCasa(new Casa(1, "pacata",1));
	s1->registrarUnaCasa(new CasaGrande(1, "centro",10,4)); //casa duplicada
	s1->registrarUnaCasa(new CasaGrande(2, "centro",1,1));
	s1->registrarUnaCasa(new CasaGrande(3, "centro",10,4)); //ubicacion duplicada
	cout << "************************************************" << endl;
	cout << "CASAS REGISTRADAS" << endl;
	s1->mostrarCasas();
	cout << "************************************************************************************" << endl;
	s1->registrarPersonaEnCasa(new Persona(10,"joel", 10, "BUENO", "robot electronico"), 1);
	s1->registrarPersonaEnCasa(new Persona(11,"jhair", 10, "BUENO", "munieca de trapo"), 1); 
	s1->registrarPersonaEnCasa(new Persona(12,"pablo", 10, "BUENO", "oso de peluche"), 2);
	s1->registrarPersonaEnCasa(new Persona(13,"luis", 10, "BUENO", "oso de peluche"), 2);
	s1->registrarPersonaEnCasa(new Persona(13,"luis", 10, "BUENO", "oso de peluche"), 2);
	s1->registrarPersonaEnCasa(new Persona(13,"luis", 10, "TRAVIESO", "tableta electronica"), 2);
	s1->registrarPersonaEnCasa(new Persona(13,"luis", 10, "TRAVIESO", "tren ensamblado"), 2);// cantidad de personas superada de la casa grande, con habitaciones pequeñas
	s1->registrarPersonaEnCasa(new Persona(10,"joel", 10, "BUENO", "JUGUETE"), 1); // cantidad de personas superada, la casa solo tiene una habitacion normal y entra solo 2 personas

	s1->mostrarJuguetes();
	cout << "---------------------------------" << endl;
	s1->mostrarTotal();
	cout << "-----------------------------------" << endl;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
