// ExamenFinalJuanSoliz.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include "LinkedList.h"
#include "Exception.h"


class Juguete {
protected:
    string nombre;
    int cantidadRequerida;
    float tiempoElaboracion;
public:
    Juguete(string nombre) {
        this->nombre = nombre;
        this->cantidadRequerida = 0;
        this->tiempoElaboracion = 0;
    }

    string getNombre() {
        return nombre;
    }

    void aumentarCantidadRequerida() {
        this->cantidadRequerida++; 
    }

    static bool compararJuguete(Juguete* j1, string d1) {
        return j1->nombre == d1;
    }

    int getcantidadRequeridad() {
        return cantidadRequerida;
    }

    virtual void mostrar() {
        cout << "Nombre: " << nombre << endl;
        cout << "Cantidad Requerida: " << cantidadRequerida << endl;
    }

    virtual float getTiempo() = 0;
};

class JugueteArtesanal : public Juguete {
private:
    float horasPorUnidad;
    float cantidadTelaUnidad;
public:
    JugueteArtesanal(string nombre, float horasPorUnidad, float cantidadTelaUnidad) : Juguete(nombre) {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaUnidad = cantidadTelaUnidad;
    }

    

    void mostrar() override {
        Juguete::mostrar();
        cout << "Horas por Unidad: " << horasPorUnidad << endl;
        cout << "Cantidad de Tela por Unidad: " << cantidadTelaUnidad << endl;
    }

    float getTiempo() override{
        return horasPorUnidad;
    }
};

class JugueteEnsamblado : public Juguete {
private:
    int cantidadPiezas;
    float tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, int cantidadPiezas, float tiempoPorPieza) : Juguete(nombre) {
        this->cantidadPiezas = cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;
    }
    void mostrar() override {
        Juguete::mostrar();
        cout << "Cantidad de piezas: " << cantidadPiezas << endl;
        cout << "Tiempo por Pieza: " << tiempoPorPieza << endl;
    }

    float getTiempo() override {
        return tiempoPorPieza;
    }
};

class JugueteElectronico : public Juguete {
private:
    int cantidadComponentes;
    float TiempoConfiguracion;
public:
    JugueteElectronico(string nombre, int cantidadComponentes, float TiempoConfiguracion) : Juguete(nombre) {
        this->cantidadComponentes = cantidadComponentes;
        this->TiempoConfiguracion = TiempoConfiguracion;
    }

    float getTiempo() override {
        return TiempoConfiguracion;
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

    bool esNinio() {
        return edad < 18;
    }

    bool buenComportamiento() {
        return comportamiento == "BUENO";
    }

    string getDeseo() {
        return deseo;
    }

    int getCi() {
        return ci;
    }
};


class Casa {
protected:
    int numeroCasa;
    string ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* listaPersonas;
public:
    Casa(int numero, string ubicacion, int habitaciones) {
        this->numeroCasa = numero;
        this->ubicacion = ubicacion;
        this->cantidadHabitaciones = habitaciones;
        this->listaPersonas = new LinkedList<Persona>();
    }

    int getNum() {
        return numeroCasa;
    }

    static bool comparadorNum(Casa* c1, int n1) {
        return c1->getNum() == n1;
    }

    string getUbicacion()
    {
        return ubicacion;
    }

    static bool comparadorUbi(Casa* c1, string n1) {
        return c1->getUbicacion() == n1;
    }

    virtual void registrarPersona(Persona* nueva) {
        try {
            if (listaPersonas->getCantidad() >= (cantidadHabitaciones * 2))
            {
                throw CapacidadCasaException();
            }
            listaPersonas->agregar(nueva);
        }
        catch (Exception& e) {
            cout << "Error: " << e.getMensaje() << endl;
        }
    }

    static bool compararCantidad(Casa* c1, Casa* c2) {
        return c1->listaPersonas->getCantidad() > c2->listaPersonas->getCantidad();
    }

    virtual void mostrar() {
        cout << "Numero de casa: " << numeroCasa << endl;
        cout << "Ubicacion: " << ubicacion << endl;
        cout << "cantidadHabitaciones: " << cantidadHabitaciones << endl;
    }
};


class CasaGrande : public Casa {
private:
    int cantidadHabitacionesPequenas;

public:
    CasaGrande(int numero, string ubicacion, int habitaciones, int habitacionesPequenas) : Casa(numero, ubicacion, habitaciones) {
        this->cantidadHabitacionesPequenas = habitacionesPequenas;
    }

    void registrarPersona(Persona* nueva) override{
        try {
            if (listaPersonas->getCantidad() >= (cantidadHabitaciones * 2) && listaPersonas->getCantidad() >= cantidadHabitacionesPequenas)
            {
                throw CapacidadCasaException();
            }
            listaPersonas->agregar(nueva);
        }
        catch (Exception& e) {
            cout << "Error: " << e.getMensaje() << endl;
        }
    }

    void mostrar() override {
        Casa::mostrar();
        cout << "CantidadHabitacionesPequenas" << cantidadHabitacionesPequenas << endl;
    }
};

class Sistemanavidad {
private:
    string nombre;
    LinkedList<Casa>* listaCasas;
    LinkedList<Juguete>* listaJuguetes;
public:
    Sistemanavidad(string nombre) {
        this->nombre = nombre;
        this->listaCasas = new LinkedList<Casa>();
        this->listaJuguetes = new LinkedList<Juguete>();
    }

    //1
    void registrarJuguete(Juguete* nuevo)
    {
        listaJuguetes->agregar(nuevo);
        cout << "Se agrego con exito el juguete " << nuevo->getNombre() << "   ";
        cout << "Cantidad: " << listaJuguetes->getCantidad() << endl;
    }

    //2
    void registrarCasa(Casa* nueva) {
        try {
            Casa* numero = listaCasas->buscar(nueva->getNum(), Casa::comparadorNum);
            if (numero != nullptr)
            {
                throw NumeroCasaDuplicadaException(nueva->getNum());
            }
            Casa* ubicacion = listaCasas->buscar(nueva->getUbicacion(), Casa::comparadorUbi);
            if (ubicacion != nullptr)
            {
                throw UbicacionDuplicadaException(nueva->getUbicacion());
            }
            listaCasas->agregar(nueva);
            cout << "Se agrego con exito la casa " << nueva->getNum() << "   ";
            cout << "Cantidad: " << listaCasas->getCantidad() << endl;
        }
        catch (Exception& e) {
            cout << "Error: " << e.getMensaje() << endl;
        }
        
    }

    //3
    void registrarPersona(int numC, Persona* nueva) {
        try {
            Casa* c1 = listaCasas->buscar(numC, Casa::comparadorNum);
            if (c1 == nullptr)
            {
                throw casaNoEncontradaException(numC);
            }
            c1->registrarPersona(nueva);
            cout << "Se agrego con exito la persona " << nueva->getCi() << " a la casa " << c1->getNum() << endl;
            if (nueva->esNinio() && nueva->buenComportamiento())
            {
                Juguete* juguete = listaJuguetes->buscar(nueva->getDeseo(), Juguete::compararJuguete);
                if (juguete != nullptr)
                {
                    juguete->aumentarCantidadRequerida();
                }
                cout << "Cantidad requerida del juguete: " << juguete->getNombre() << " = " <<  juguete->getcantidadRequeridad() << endl;
            }
        }
        catch (Exception& e) {
            cout << "Error: " << e.getMensaje() << endl;
        }
    }
    //4
    void mostrarCasaMasBuenos() {
        Casa* mayor = listaCasas->buscarMayor(Casa::compararCantidad);
        cout << "La casa con mas ninios buenos es: ";
        mayor->mostrar();
            cout << endl;
    }
    //5
    void reportar() {
        listaJuguetes->mostrarTotal();
        cout << "RESUMEN: " << endl;
        cout << "Total de juguetes: " << listaJuguetes->getCantidad() << endl;

    }

};

int main()
{
    Sistemanavidad* s1 = new Sistemanavidad("JugueteriaSanta");

    cout << endl;

    s1->registrarJuguete(new JugueteArtesanal("munieca de trapo", 4, 2));
    s1->registrarJuguete(new JugueteEnsamblado("Carrito emsamblado", 4, 0.5));
    s1->registrarJuguete(new JugueteElectronico("Robot Electronico", 4, 1.0));
    s1->registrarJuguete(new JugueteArtesanal("Oso de peluche", 3, 1.5));
    s1->registrarJuguete(new JugueteEnsamblado("Tren emsamblado", 6, 0.25));
    s1->registrarJuguete(new JugueteElectronico("TabletaElectronica", 5, 2));
    cout << endl;
    s1->registrarCasa(new Casa(001, "Calle Melendez", 2));
    s1->registrarCasa(new CasaGrande(001, "Calle Wendoline", 3, 5));
    s1->registrarCasa(new Casa(002, "Calle Castro", 4));
    s1->registrarCasa(new CasaGrande(003, "Calle Cardenas", 5, 3));
    cout << endl;
    s1->registrarPersona(001, new Persona(123, "Vale", 16, "BUENO", "munieca de trapo"));
    s1->registrarPersona(001, new Persona(223, "Nuria", 19, "BUENO", "munieca de trapo"));
    s1->registrarPersona(002, new Persona(222, "Sergio", 15, "BUENO", "Carrito emsamblado"));
    s1->registrarPersona(003, new Persona(333, "Raul", 15, "MALO", "Carrito emsamblado"));
    s1->registrarPersona(002, new Persona(321, "Mario", 15, "BUENO", "Robot Electronico"));
    s1->registrarPersona(001, new Persona(456, "Barboza", 20, "MALO", "Robot Electronico"));
    s1->registrarPersona(002, new Persona(789, "Pedro", 15, "BUENO", "Oso de peluche"));
    s1->registrarPersona(003, new Persona(111, "Picapiedra", 20, "MALO", "Oso de peluche"));
    cout << endl;
    s1->mostrarCasaMasBuenos();
    cout << endl;
    s1->reportar();
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
