#include <string>
#include <iostream>
#include "Persona.h"
#include "Juguete.h"
#include "JugueteArtesanal.h"
#include "JugueteElectronico.h"
#include "JugueteEnsamblado.h"
#include "LinkedList.h"
#include "Casa.h"
#include "CasaGrande.h"
#include "SistemaNavidad.h"
using namespace std;

int main()
{
    cout << "Excepciones" << endl;
    SistemaNavidad* sistem = new SistemaNavidad();
    Casa* c1 = new Casa(999, "rrr", 1);
    Casa* c2 = new Casa(888, "rrr", 1);
    CasaGrande* C1 = new CasaGrande(666, "ppp", 0,1);
    CasaGrande* C2 = new CasaGrande(666, "ppp", 0,1);
    Persona* P1 = new Persona("34434", "pepe", 7, "BUENO","Munieca de trapo");
    Persona* P2 = new Persona("32323", "loche", 7, "BUENO","Carrito ensamblado");
    Persona* P5 = new Persona("65464", "loche", 38, "BUENO", "AUTO");
    Persona* P3 = new Persona("745754", "joselu", 4, "TRAVIESO","AUTO");
    Persona* P4 = new Persona("46656", "ppso", 10, "BUENO","Tableta electronica");
    /*c1->agregarPersona(P1);
    c1->agregarPersona(P3);
    C1->agregarPersona(P2);
    C1->agregarPersona(P4);
    c1->agregarPersona(P5);*/
    //C1->mostrar();
    //c1->mostrar();
    sistem->registrarCasa(c1);
    sistem->registrarCasa(c2);
    sistem->registrarCasa(C2);
    sistem->registrarCasa(C2);
    cout << "-------------------------------------------------------------------------------------------" << endl;
    JuegueteArtesanal* JA1 = new JuegueteArtesanal("Munieca de trapo", 4, 2);
    JugueteEnsamblado* JE1 = new JugueteEnsamblado("Carrito ensamblado", 4, 0.5);
    jugueteElecronico* JElec1 = new jugueteElecronico("Robot electronico", 4, 1);
    JuegueteArtesanal* JA2 = new JuegueteArtesanal("Oso de peluche", 3, 1.5);
    JugueteEnsamblado* JE2 = new JugueteEnsamblado("Tren ensamblado", 6, 0.25);
    jugueteElecronico* JElec2 = new jugueteElecronico("Tableta electronica", 5, 2);
    sistem->registrarJuguetes(JA1);
    sistem->registrarJuguetes(JA2);
    sistem->registrarJuguetes(JE1);
    sistem->registrarJuguetes(JE2);
    sistem->registrarJuguetes(JElec1);
    sistem->registrarJuguetes(JElec2);
    sistem->registrarPersonasAcasas(P1, 999);
    sistem->registrarPersonasAcasas(P3, 999);
    sistem->registrarPersonasAcasas(P5, 999);
    sistem->registrarPersonasAcasas(P2, 666);
    sistem->registrarPersonasAcasas(P4, 666);


    sistem->mostrarJuguetes();


}


