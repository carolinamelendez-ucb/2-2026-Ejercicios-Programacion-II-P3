// examen_final_giuliano_mamani.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>

using namespace std;

template <class T>
class  Node {
private:
    T* valor;
    Node<T>* siguiente;
public:
    Node(T* nuevoValor) {
        this->valor = nuevoValor;
        this->siguiente = nullptr;
    }

    T* getValor() {
        return valor;
    }
    Node<T>* getSiguiente() {
        return siguiente;
    }

    void agregarSiguiente(T* nuevoValorSiguiente) {
        this->siguiente = new Node<T>(nuevoValorSiguiente);
    }
};

template <class T>
class LinkedList {
private:
    Node<T>* primerNodo;

public:
    LinkedList() {
        this->primerNodo = nullptr;
    }

    void agregar(T* valor) {
        if (primerNodo == nullptr) {
            this->primerNodo = new Node<T>(valor);
        }
        else {
            Node<T>* temporal = this->primerNodo;
            while (temporal->getSiguiente() != nullptr) {
                temporal = temporal->getSiguiente();
            }
            temporal->agregarSiguiente(valor);
        }
    }

    void mostrar() {
        Node<T>* temporal = this->primerNodo;
        while (temporal != nullptr) {
            T* valor = temporal->getValor();
            valor->mostrar();
            temporal = temporal->getSiguiente();
        }
    }

    template <typename V> // El compilador autodetectara si este 'V' puede ser reemplazado por 'int' o por 'string'. Codigo de pizza es string, codigo de pedido es int
    T* buscar(V valorBuscado, bool (*cmp)(T*, V)) {
        Node<T>* temporal = this->primerNodo;
        while (temporal != nullptr) {
            T* valor = temporal->getValor();
            if (cmp(valor, valorBuscado)) {
                return valor;
            }
            temporal = temporal->getSiguiente();
        }

        return nullptr;
    }

    int getTotal(double (*getter)(T*)) {
        int acumulador = 0;

        Node<T>* temporal = this->primerNodo;
        while (temporal != nullptr) {
            T* valor = temporal->getValor();
            acumulador += getter(valor);
            temporal = temporal->getSiguiente();
        }

        return acumulador;
    }

    int getCantidad() {
        int contador = 0;

        Node<T>* temporal = this->primerNodo;
        while (temporal != nullptr) {
            contador += 1;
            temporal = temporal->getSiguiente();
        }

        return contador;
    }

    T* buscarMayor(bool (*comparar)(T*, T*)) {
        Node<T>* temporal = this->primerNodo;
        Node<T>* mayorActual = this->primerNodo;

        while (temporal != nullptr) {

            T* valor = temporal->getValor();
            T* valorMayor = mayorActual->getValor();
            if (comparar(valor, valorMayor)) {
                mayorActual = temporal;
            }

            temporal = temporal->getSiguiente();
        }

        return mayorActual->getValor();
    }
    
};

class Exception {
protected:
    string mensaje;
public:
    Exception() {
        this->mensaje = "";
    }
    string getMensaje() {
        return mensaje;
    }
};

class NumeroCasaDuplicadaException : public Exception {
public:
    NumeroCasaDuplicadaException(string m): Exception() {
        this->mensaje = "el numero " + m + "de casa ya se encuentra registrado";
    }
};
class UbicacionDuplicadaException : public Exception {
public:
    UbicacionDuplicadaException(string m) : Exception() {
        this->mensaje = "la ubicacion" + m + " ya se encuentra registrado";
    }
};
class CapacidadCasaException : public Exception {
public:
    CapacidadCasaException(string m) : Exception() {
        this->mensaje = "en la casa " + m + " no existe espacio para registrar a otra persona";
    }
};


class Juguete {
protected:
    string nombre;
    int cantidadRequerida;
public:
    Juguete(string nombre) {
        this->nombre = nombre;
        this->cantidadRequerida = 0;
    }
    string getNombre() {
        return nombre;
    }
    int getCantidadRequerida() {
        return cantidadRequerida;
    }
    void setCantidadRequerida() {
        this->cantidadRequerida++;
    }
    virtual double calcularTiempoElaboracion() = 0;

    virtual double calcularMateriales() = 0;

    virtual void mostrar() {
        cout << "----------------------------------------------------------------" << endl;
        cout << "nombre: " << nombre << endl;
        cout << "cantidadRequerida: " << cantidadRequerida << " unidades" << endl;
    }
    static bool jugueteExiste(Juguete* jugue, string nom) {
        return nom == jugue->getNombre();
    }
    static double totalJuguetesxd(Juguete* jugue) {
        return jugue->getCantidadRequerida();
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
    double calcularTiempoElaboracion() override{
        return cantidadRequerida * horasPorUnidad;
    }

    double calcularMateriales() override{
        return cantidadRequerida * cantidadTelaPorUnidad;
    }
    void mostrar() override {
        Juguete::mostrar();
        cout << "horasPorUnidad: " << horasPorUnidad << endl;
        cout << "cantidadTelaPorUnidad: " << cantidadTelaPorUnidad << endl;
    }
};

class JugueteEnsamblado : public Juguete {
private:
    double cantidadPiezas;
    double tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, double cantidadPiezas, double tiempoPorPieza) : Juguete(nombre) {
        this->cantidadPiezas = cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;
    }
    double tiempoPorUnidad() {
        return cantidadPiezas * tiempoPorPieza;
    }
    double calcularTiempoElaboracion() override {
        return cantidadRequerida * tiempoPorUnidad();
    }
    double calcularMateriales() override {
        return cantidadRequerida * cantidadPiezas;
    }
    void mostrar() override {
        Juguete::mostrar();
        cout << "cantidadPiezas: " << cantidadPiezas << endl;
        cout << "tiempoPorPieza: " << tiempoPorPieza << endl;
    }
};

class JugueteElectronico : public Juguete {
private:
    double cantidadComponentes;
    double tiempoConfiguracion;
public:
    JugueteElectronico(string nombre, double cantidadComponentes, double tiempoConfiguracion) : Juguete(nombre) {
        this->cantidadComponentes = cantidadComponentes;
        this->tiempoConfiguracion = tiempoConfiguracion;
    }
    double tiempoRequerido() {
        return tiempoConfiguracion + cantidadComponentes * 0.5;
    }
    double calcularTiempoElaboracion() override {
        return cantidadRequerida * tiempoRequerido();
    }

    double calcularMateriales() override {
        return cantidadRequerida * cantidadComponentes;
    }
    void mostrar() override {
        Juguete::mostrar();
        cout << "cantidadComponentes: " << cantidadComponentes << endl;
        cout << "tiempoConfiguracion: " << tiempoConfiguracion << endl;
    }
};

class Persona {
private:
    string ci, nombre, comportamiento, deseo;
    int edad;
public:
    Persona(string ci, string nombre, int edad, string comportamiento, string deseo) {
        this->ci = ci;
        this->nombre = nombre;
        this->edad = edad;
        this->comportamiento = comportamiento;
        this->deseo = deseo;
    }
    string getDeseo() {
        return deseo;
    }
    bool ninioBueno() {
        if (comportamiento == "BUENO" && edad < 18) {
            return true;
        }
        else {
            return false;
        }
    }
    static double totalNiniosBuenos(Persona* person) {
        if (person->ninioBueno()) {
            return 1;
        }
        else return 0;
    }
};

class Casa {
protected:
    string numeroCasa, ubicacion;
    int cantidadHabitaciones;
    LinkedList<Persona>* listaPersonas;
public:
    Casa(string numeroCasa, string ubicacion, int cantidadHabitaciones) {
        this->numeroCasa = numeroCasa;
        this->ubicacion = ubicacion;
        this->cantidadHabitaciones = cantidadHabitaciones;
        this->listaPersonas = new LinkedList<Persona>();
    }
    string getNumeroCasa() {
        return numeroCasa;
    }
    string getUbicacion() {
        return ubicacion;
    }
    int getNiniosBuenos() {
        return listaPersonas->getTotal(Persona::totalNiniosBuenos);
    }
    int getCantidad() {
        return listaPersonas->getCantidad();
    }
    virtual int getCapacidad() {
        return cantidadHabitaciones * 2;
    }
    static bool existeCasa(Casa* cas, string num) {
        return num == cas->getNumeroCasa();
    }
    static bool existeUbicacion(Casa* cas, string ubi) {
        return ubi == cas->getUbicacion();
    }
    static bool mayorCantNiniosBuenos(Casa* cas1, Casa* cas2) {
        return cas1->getNiniosBuenos() > cas2->getNiniosBuenos();
    }
    void agregarPersona(Persona* nuevaPersona) {
        listaPersonas->agregar(nuevaPersona);
    }
    void mostrar() {
        
    }
};

class CasaGrande : public Casa {
public:
    CasaGrande(string numeroCasa, string ubicacion, int cantidadHabitacionesPequenas) : Casa(numeroCasa, ubicacion, cantidadHabitacionesPequenas){
        
    }
    int getCapacidad() override {
        return cantidadHabitaciones;
    }
};

class SistemaNavidad {
private:
    LinkedList<Casa>* listaCasas;
    LinkedList<Juguete>* listaJuguetes;
public:
    SistemaNavidad() {
        this->listaCasas = new LinkedList<Casa>();
        this->listaJuguetes = new LinkedList<Juguete>();
    }
    ~SistemaNavidad() {
        delete listaCasas;
        delete listaJuguetes;
    }
    void registrarJuguete(Juguete* nuevoJuguete) {
        listaJuguetes->agregar(nuevoJuguete);
    }
    void registrarCasa(Casa* nuevaCasa) {
        try {
            string numCas = nuevaCasa->getNumeroCasa();
            Casa* casaDuplicada = listaCasas->buscar(numCas, Casa::existeCasa);
            if (casaDuplicada != nullptr) {
                delete nuevaCasa;
                throw NumeroCasaDuplicadaException(numCas);
            }
            string ubi = nuevaCasa->getUbicacion();
            Casa* unicacionDuplicada = listaCasas->buscar(ubi, Casa::existeUbicacion);
            if (unicacionDuplicada != nullptr) {
                delete nuevaCasa;
                throw UbicacionDuplicadaException(numCas);
            }
            listaCasas->agregar(nuevaCasa);
        }
        catch (Exception& e) {
            cout << e.getMensaje() << endl;
        }
    }
    void registrarPersona(Persona* nuevaPersona, string numeroCasa) {
        try {
            Casa* cas = listaCasas->buscar(numeroCasa, Casa::existeCasa);
            if (cas->getCapacidad() <= cas->getCantidad()) {
                delete nuevaPersona;
                throw CapacidadCasaException(numeroCasa);
            }
            cas->agregarPersona(nuevaPersona);
            juguetesAPreparar(nuevaPersona);
        }
        catch (Exception& e) {
            cout << e.getMensaje() << endl;
        }
    }
    void juguetesAPreparar(Persona* person) {
        if (person->ninioBueno()) {
            string wish = person->getDeseo();
            Juguete* jugueteDeseado = listaJuguetes->buscar(wish, Juguete::jugueteExiste);
            jugueteDeseado->setCantidadRequerida();
        }
    }
    void mostrarCasaConMayorCantidaNinioBuenos() {
        Casa* cas = listaCasas->buscarMayor(Casa::mayorCantNiniosBuenos);
        cout << "codigo de casa con mayr cantidad de ninios buenos: " << cas->getNumeroCasa() << endl;
    }
    void reporteFinal() {
        cout << "REPORTE DE JUGUETES - NAVIDAD" << endl;
        listaJuguetes->mostrar();
        cout << endl;
        cout << "resumen" << endl;
        cout << "total de juguetes: " << listaJuguetes->getTotal(Juguete::totalJuguetesxd) << endl;
        cout << "total de horas de preparacion: " << endl;
    }
};

int main()
{
    SistemaNavidad* atlas = new SistemaNavidad();

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////1
    atlas->registrarJuguete(new JugueteArtesanal("Munieca de trapo", 4, 2));
    atlas->registrarJuguete(new JugueteEnsamblado("Carrito ensamblado", 4, 0.5));
    atlas->registrarJuguete(new JugueteElectronico("Robot electronico", 4, 1));
    atlas->registrarJuguete(new JugueteArtesanal("Oso de peluche", 3, 1.5));
    atlas->registrarJuguete(new JugueteEnsamblado("Tren ensamblado", 6, 0.25));
    atlas->registrarJuguete(new JugueteElectronico("Tableta electronica", 5, 2));


    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////2
    atlas->registrarCasa(new Casa("123", "Zona Norte", 1));
    atlas->registrarCasa(new CasaGrande("789", "Zona Sur", 3));

    //Throw NumeroCasaDuplicadaException, si el número de casa ya se encuentra registrado.
    atlas->registrarCasa(new Casa("123", "Quillacollo", 5));

    //Throw UbicacionDuplicadaException, si la ubicación ya se encuentra registrado.
    atlas->registrarCasa(new CasaGrande("456", "Zona Sur", 7));

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////3
    atlas->registrarPersona(new Persona("963852", "Mauricio", 17, "BUENO", "Tren ensamblado"), "123");
    atlas->registrarPersona(new Persona("741852", "Mauricio", 14, "BUENO", "Carrito ensamblado"), "123");

    atlas->registrarPersona(new Persona("963741", "Mauricio", 17, "TRAVIESO", "Oso de peluche"), "789");
    atlas->registrarPersona(new Persona("852963", "Mauricio", 22, "BUENO", "Munieca de trapo"), "789");

    //Throw CapacidadCasaException, si no existe espacio para registrar a otra persona.
    atlas->registrarPersona(new Persona("963852", "Mauricio", 17, "BUENO", "Tren ensamblado"), "123");

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////4
    atlas->mostrarCasaConMayorCantidaNinioBuenos();

    //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////5
    atlas->reporteFinal();
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
