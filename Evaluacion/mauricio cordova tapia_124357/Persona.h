#pragma once
#include <iostream>
#include <string>
using namespace std;
class Persona {
private:
    string ci;
    string nombre;
    int edad;
    string comportamiento;
    string deseo;

public:
    Persona(string ci, string nombre, int edad,
        string comportamiento, string deseo) {
        this->ci = ci;
        this->nombre = nombre;
        this->edad = edad;
        this->comportamiento = comportamiento;
        this->deseo = deseo;
    }
    string getCI() { return ci; }
    int getEdad() { return edad; }
    string getDeseo() { return deseo; }
    string getComportamiento() { return comportamiento; }
    static bool estado(Persona* nueva, string estado) {
        return nueva->getComportamiento() == estado;
    }
    static bool jugueteDeseado(Persona* nueva, string deseo) {
        return nueva->getDeseo() == deseo;
    }
    void mostrar() {
        cout << "Nombre: " << nombre << endl;
        cout << "CI: " << ci << endl;
        cout << "Edad: " << edad << endl;
    }
};