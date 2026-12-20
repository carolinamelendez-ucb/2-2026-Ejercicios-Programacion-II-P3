#include "LinkedList.h"

class Juguete {
protected:
    string nombre;
    int cantidadRequerida;

public:
    Juguete(string nombre) {
        this->nombre = nombre;
        this->cantidadRequerida = 0;
    }

    virtual double calcularTiempoElaboracion() {
        return 0;
    }

    void setCantidadRequerida(int n) {
        cantidadRequerida = n;
    }

    virtual double calcularMateriales() {
        return 0;
    }

    virtual void mostrar() {
        cout << "Nombre del juguete: " << nombre << endl;
    }
};

class JugueteArtesanal : public Juguete {
private:
    double horasPorUnidad;
    double cantidadTelaPorUnidad;
public:
    JugueteArtesanal(string nombre, double horasPorUnidad, double cantidadTelaPorUnidad) : Juguete(nombre) {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;
    }

    double calcularTiempoElaboracion() override {
        return cantidadRequerida * horasPorUnidad;
    }

    double calcularMateriales() override {
        return cantidadRequerida * cantidadTelaPorUnidad;
    }
};

class JugueteEnsamblado : public Juguete {
private:
    int cantidadPiezas;
    double tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, int cantidadPiezas, double tiempoPorPieza) : Juguete(nombre) {
        this->cantidadPiezas = cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;
    }

    double calcularTiempoElaboracion() override {
        return cantidadRequerida * cantidadPiezas * tiempoPorPieza;
    }

    double calcularMateriales() override {
        return cantidadRequerida * cantidadPiezas;
    }
};

class JugueteElectronico : public Juguete {
private:
    int cantidadComponentes;
    double tiempoConfiguracion;
public:
    JugueteElectronico(string nombre, int cantidadComponentes, double tiempoConfiguracion) : Juguete(nombre) {
        this->cantidadComponentes = cantidadComponentes;
        this->tiempoConfiguracion = tiempoConfiguracion;
    }

    double calcularTiempoElaboracion() override {
        return cantidadRequerida * (cantidadComponentes * 0, 5 + tiempoConfiguracion);
    }

    double calcularMateriales() override {
        return cantidadRequerida * cantidadComponentes;
    }
};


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

    string getDeseo() {
        return deseo;
    }

    int getEdad() {
        return edad;
    }

    string getComportamiento() {
        return comportamiento;
    }

    static bool verificarCondiciones(Persona* persona, string deseo) {
        return (persona->getEdad() < 18 && persona->getComportamiento() == "BUENO" && persona->getDeseo() == deseo);
    }

    void contador() {

    }

    void mostrar() {
        cout << "CI: " << ci << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
        cout << "Comportamiento: " << comportamiento << endl;
        cout << "Deseo: " << deseo << endl;
    }
};


class Casa {
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* personas;
    int personasEnCasa;

public:
    Casa(int numero, string ubicacion, int habitaciones) {
        this->numeroCasa = numero;
        this->ubicacion = ubicacion;
        this->cantidadHabitaciones = habitaciones;
        this->personas = new LinkedList<Persona>();
        this->personasEnCasa = 0;
    }

    string getUbicacion() {
        return ubicacion;
    }

    int getNumeroCasa() {
        return numeroCasa;
    }

    virtual int getCantidadHabitaciones() {
        return cantidadHabitaciones;
    }

    int getPersonasEnCasa() {
        return personasEnCasa;
    }
    
    void contarDeseosPorHogar() {
        string a = "Oso de peluche";
        int contadorOsos = personas->contadorConCondicion(a, Persona::verificarCondiciones);
        string b = "Tren ensamblado";
        int contadorTrenes = personas->contadorConCondicion(b, Persona::verificarCondiciones);
    }

    static bool compararUbicacion(Casa* casa1, string ubicacionCasa) {
        return casa1->getUbicacion() == ubicacionCasa;
    }

    static bool compararNumero(Casa* casa1, int numeroCasa) {
        return casa1->getNumeroCasa() == numeroCasa;
    }

    void agregarPersonaACasa(Persona* persona) {
        personas->agregar(persona);
        personasEnCasa++;
    }

    virtual void mostrar() {
        cout << "Numero Casa: " << numeroCasa << endl;
        cout << "Ubicacion: " << ubicacion << endl;
        cout << "Cantidad habitaciones: " << cantidadHabitaciones << endl;
        personas->mostrar();
    }
};


class CasaGrande : public Casa {
private:
    int cantidadHabitacionesPequenas;

public:
    CasaGrande(int numero, string ubicacion,
        int habitaciones, int habitacionesPequenas)
        : Casa(numero, ubicacion, habitaciones) {
        this->cantidadHabitacionesPequenas = habitacionesPequenas;
    }

    void mostrar() override {
        Casa::mostrar();
        cout << "Cantidad habitaciones pequenias: " << cantidadHabitacionesPequenas << endl;
    }

    int getCantidadHabitaciones() override {
        return cantidadHabitaciones + cantidadHabitacionesPequenas * 0.5;
    }
};

class Exception {
private:
    string mensaje;
public:
    Exception(string mensaje) {
        this->mensaje = mensaje;
    }

    string getMensaje() {
        return mensaje;
    }
};

class NumeroCasaDuplicadaException : public Exception {
public:
    NumeroCasaDuplicadaException(string mensaje) : Exception(mensaje) {
    }
};

class CapacidadCasaException : public Exception {
public:
    CapacidadCasaException(string mensaje) : Exception(mensaje) {
    }
};

class UbicacionDuplicadException : public Exception {
public:
    UbicacionDuplicadException(string mensaje) : Exception(mensaje) {
    }
};