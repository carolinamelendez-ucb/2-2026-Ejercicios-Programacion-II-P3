#pragma once
#include <iostream>
#include <string>

using namespace std;
class Persona {
private:
    int ci;
    string nombre;
    int edad;
    string comportamiento; // bueno o travieso
    string deseo;

public:
    Persona(int ci, string nombre, int edad,
        string comportamiento, string deseo) {
        this->ci = ci;
        this->nombre = nombre;
        this->edad = edad;
        this->comportamiento = comportamiento;
        this->deseo = deseo;
    }
    int getEdad() {
        return edad;
    }
    void mostrar() {
        cout << "Ci:  " << ci << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "edad: " << edad << endl;
        cout << "comportamiento: " << comportamiento << endl;
        cout << "deseo: " << deseo << endl;

    }
};