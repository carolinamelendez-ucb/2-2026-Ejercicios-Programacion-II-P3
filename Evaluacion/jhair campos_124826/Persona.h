#pragma once
#include <iostream>
#include <string>
using namespace std;
class Persona {
private:
    int ci;
    string nombre;
    int edad;
    string comportamiento;
    string deseo;

public:
    Persona(int ci, string nombre, int edad,
        string comportamiento, string deseo) 
    {
        this->ci = ci;
        this->nombre = nombre;
        this->edad = edad;
        this->comportamiento = comportamiento;
        this->deseo = deseo;
    }

    string getNombre()
    {
        return nombre;
    }

    string setComportamiento(string comportamiento)
    {
        this->comportamiento = comportamiento;
    }


};

