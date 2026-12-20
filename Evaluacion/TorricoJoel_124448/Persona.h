#pragma once
#include<iostream>
#include<string>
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
        string comportamiento, string deseo) {
        this->ci = ci;
        this->nombre = nombre;
        this->edad = edad;
        this->comportamiento = comportamiento;
        this->deseo = deseo;
    }
    bool esBueno() {
        return this->comportamiento == "BUENO";
    }
    bool esNinio() {
        return this->edad < 18;
    }
    void recibeRegalo() {
        if (esNinio() == true) {
            cout << "es Ninio, su deseo es: " << this->deseo << endl;
        }
        cout << "es un adukto, no recibe regalo " << endl;
    }
    string getNombre() {
        return this->nombre;
    }
    string getDeseo() {
        return this->deseo;
    }
};

