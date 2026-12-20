// PruebaFinal.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include "Juguete.h"
#include "JugueteElectronico.h"
#include "JugueteArtesanal.h"
#include "JugueteEnsamblado.h"
#include "Casa.h"
#include "CasaGrande.h"
#include "SistemaNavidad.h"
int main()
{
    SistemaNavidad sis;

    //JugueteEnsamblado(string nombre, int cantreque, int cantpiezas, float tiempopieza
    //JugueteElectronico(string nombre, int cantreque, int cantcomponente, float tiempoconfig
    //(string nombre, int cantreque, float horasadicunid, float canttelaUnidad)
    JugueteArtesanal* jugartes1 = new JugueteArtesanal("Muneca_Trapo",1, 4, 2);
    JugueteArtesanal* jugartes2 = new JugueteArtesanal("Oso_peluche", 1,3,1.5);
    JugueteElectronico* jugelec1 = new JugueteElectronico("Robot_Electro", 1, 4, 1);
    JugueteElectronico* jugelec2 = new JugueteElectronico("TabletaElextro", 1, 6, 10);
    JugueteEnsamblado* jugensam1 = new JugueteEnsamblado("tren_Ensamblado", 1, 6, 0.25);
    JugueteEnsamblado* jugensam2 = new JugueteEnsamblado("Carrito_Ensamblado", 1, 4, 0.25);

    Casa* casa1 = new Casa("A21", "AMERICA", 4);
    Casa* casa2 = new Casa("A22", "SIMON_LOPEZ", 4);

    CasaGrande* casagran1 = new CasaGrande("G21", "Blanco_galidno", 7,3);
    CasaGrande* casagran2 = new CasaGrande("G22", "TERMINAL", 7, 3);
    Persona* per1 = new Persona("C001", "Pedro", 5, "BUENO", "Muneca_Trapo");
    Persona* per2 = new Persona("C002", "Jose", 3, "MALO", "GTA6");
    Persona* per3 = new Persona("C003", "Maria", 34, "BUENO", "DORMIR");


    cout << "--Ejercicio 1--" << endl;
    sis.RegistrarJuguete(jugartes1);
    sis.RegistrarJuguete(jugartes1);
    sis.RegistrarJuguete(jugartes2);
    sis.RegistrarJuguete(jugelec1);
    sis.RegistrarJuguete(jugelec2);
    sis.RegistrarJuguete(jugensam1);
    sis.RegistrarJuguete(jugensam2);
    
    cout << "---Ejercicio 2---" << endl;
    sis.Registrarcasa(casa1);
    sis.Registrarcasa(casa1);
    sis.Registrarcasa(casa2);
    sis.Registrarcasa(casagran1);
    sis.Registrarcasa(casagran2);
    //sis.MostrarCasas();
    cout << "---Ejercicio 3---" << endl;
    sis.RegistrarPersonaAcasa(casa1, per1);
//sis.RegistrarPersonaAcasa(casa1, per2);
//    sis.MostrarCasas();
    sis.MostrarJuguetes();
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
