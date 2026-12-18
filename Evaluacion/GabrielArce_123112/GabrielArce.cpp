#pragma once
#include "SistemaNavidad.h"
#include "JugueteArtesanal.h"
#include "JugueteElectronico.h"
#include "JugueteEnsamblado.h"
#include "CasaGrande.h"



int main()
{
    SistemaNavidad* S1 = new SistemaNavidad();
    JugueteArtesanal* J1 = new JugueteArtesanal("MunecaDeTrapo", 0, 4, 2);
    JugueteEnsamblado* J2 = new JugueteEnsamblado("CarritoEnsamblado", 0, 4, 0.5);
    JugueteElectronico* J3 = new JugueteElectronico("RobotElectronico", 0, 4, 0.5);
    JugueteArtesanal* J4 = new JugueteArtesanal("OsoDePeluche", 0, 3, 1.5);
    JugueteEnsamblado* J5 = new JugueteEnsamblado("TrenEnsamblado", 0, 6, 0.25);
    JugueteElectronico* J6 = new JugueteElectronico("TabletaElectronico", 0, 5, 2);

    S1->agregarJuguetes(J1);
    S1->agregarJuguetes(J2);
    S1->agregarJuguetes(J3);
    S1->agregarJuguetes(J4);
    S1->agregarJuguetes(J5);
    S1->agregarJuguetes(J6);

    Casa* C1 = new Casa(1, "peru", 1);
    CasaGrande* C2 = new CasaGrande(1, "america", 5,1);
    Casa* C3 = new Casa(2, "juncos", 3);
    Casa* C4 = new Casa(3, "juncos", 4);

    S1->agregarCasa(C1);
    S1->agregarCasa(C2);
    S1->agregarCasa(C3);
    S1->agregarCasa(C4);

    Persona* P1 = new Persona(1, "Pablo", 12, "BUENO", "MunecaDeTrapo");
    Persona* P2 = new Persona(2, "Carlos", 11, "BUENO", "MunecaDeTrapo");
    Persona* P3 = new Persona(3, "Hugo", 12, "TRAVIESO", "RobotElectronico");//nino travieso
    Persona* P4 = new Persona(4, "PACO", 12, "BUENO", "RobotElectronico");
    Persona* P5 = new Persona(5, "Hugo", 12, "BUENO", "RobotElectronico");
    Persona* P6 = new Persona(6, "Cami", 12, "BUENO", "ACTIONMAN");//caso juguete no existe
    Persona* P7 = new Persona(7, "C", 12, "BUENO", "CarritoEnsamblado");
    Persona* P8 = new Persona(8, "luis", 12, "BUENO", "CarritoEnsamblado");
    Persona* P9 = new Persona(9, "Carla", 12, "BUENO", "OsoDePeluche");
    Persona* P10 = new Persona(10, "Hiban", 12, "BUENO", "OsoDePeluche");
    Persona* P11 = new Persona(11, "Dulce", 12, "BUENO", "TrenEnsamblado");
    Persona* P12 = new Persona(12, "Mau", 12, "BUENO", "TrenEnsamblado");
    Persona* P13 = new Persona(13, "Lara", 12, "BUENO", "TabletaElectronico");
    Persona* P14 = new Persona(14, "Sara", 12, "BUENO", "TabletaElectronico");

    S1->agregarPersonaACasa(C1, P1);
    S1->agregarPersonaACasa(C1, P2);
    S1->agregarPersonaACasa(C1, P3);
    S1->agregarPersonaACasa(C2, P4);
    S1->agregarPersonaACasa(C3, P5);
    S1->agregarPersonaACasa(C4, P6);
    S1->agregarPersonaACasa(C4, P7);
    S1->agregarPersonaACasa(C4, P8);
    S1->agregarPersonaACasa(C3, P9);
    S1->agregarPersonaACasa(C3, P10);
    S1->agregarPersonaACasa(C3, P11);
    S1->agregarPersonaACasa(C3, P12);
    S1->agregarPersonaACasa(C2, P13);
    S1->agregarPersonaACasa(C2, P14);

    S1->mostrarReporte();

}
