// evaluacion.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include<string>
#include"LinkedList.h"
#include"Excepcion.h"
using namespace std;

class Juguete {
protected:
    string nombre;
    int cantidadRequerida;

public:
    Juguete(string nombre, int cantidadRequerida) {
        this->nombre = nombre;
        this->cantidadRequerida = cantidadRequerida;
    }
    int CantidadRequerida() {
        return cantidadRequerida= cantidadRequerida+1;
    }
  
    virtual double TiempoDeElaboracion() = 0;
    virtual int Materiales() = 0;
    
    virtual void mostrar() {
        cout << endl;
      cout<<"El nombre del jueguete es: "<< nombre << endl;
      cout << "El cantidadRequerida del jueguete es: " << cantidadRequerida << endl;
    }
    static bool CompararJuguete(Juguete* juguete, string valor) {
        if (juguete->nombre == valor) {
            return true;
        }
        else {
            return false;
        }
    }
};
class JugueteArtesanal : public Juguete {
private:
    int horasPorUnidad;
    float cantidadTelaPorUnidad;
public:
    JugueteArtesanal(string nombre, int cantidadRequerida,int horasPorUnidad, float cantidadTelaPorUnidad)
       : Juguete( nombre,cantidadRequerida)
    {
        this->horasPorUnidad = horasPorUnidad;
        this->cantidadTelaPorUnidad = cantidadTelaPorUnidad;
    }
    double TiempoDeElaboracion() {
        double acum = 0;
       return acum= cantidadRequerida * horasPorUnidad;
   }
   int Materiales() {
       return cantidadRequerida * cantidadTelaPorUnidad;
   }
   void mostrar() {
       Juguete::mostrar();
       cout << "Las horasPorUnidad para fabricar al jueguete es: " << horasPorUnidad << endl;
       cout << "La cantidadTelaPorUnidad del jueguete es: " << cantidadTelaPorUnidad << endl;
   }
};
class JugueteEnsamblado : public Juguete {
private:
   int cantidadPiezas;
    float tiempoPorPieza;
public:
    JugueteEnsamblado(string nombre, int cantidadRequerida, int cantidadPiezas, float tiempoPorPieza)
        : Juguete(nombre, cantidadRequerida)
    {
        this->cantidadPiezas=cantidadPiezas;
        this->tiempoPorPieza = tiempoPorPieza;
    }
    double TiempoDeElaboracion() {
        double acum = 0;
        return acum = cantidadRequerida * cantidadPiezas * tiempoPorPieza;
    }
    int Materiales() {
        return cantidadRequerida * cantidadPiezas;
    }
    void mostrar() {
        Juguete::mostrar();
        cout << "La cantidadPiezas para fabricar al jueguete es: " << cantidadPiezas << endl;
        cout << "El tiempoPorPieza del jueguete es: " << tiempoPorPieza << endl;
    }
};
class JugueteElectronico : public Juguete {
private:
    int cantidadComponentes;
    float tiempoConfiguracion;
public:
    JugueteElectronico(string nombre, int cantidadRequerida, int cantidadComponentes, float  tiempoConfiguracion)
        : Juguete(nombre, cantidadRequerida)
    {
        this->cantidadComponentes = cantidadComponentes;
        this->tiempoConfiguracion = tiempoConfiguracion;
    }
    double TiempoDeElaboracion() {
        double acum=0;
        return acum= cantidadRequerida * (cantidadComponentes * 0.5 + tiempoConfiguracion);
    }
    int Materiales() {
        return cantidadRequerida* cantidadComponentes;
    }
    void mostrar() {
        Juguete::mostrar();
        cout << "La cantidadComponentes para fabricar al jueguete es: " << cantidadComponentes << endl;
        cout << "El tiempoConfiguracion del jueguete es: " << tiempoConfiguracion << endl;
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
    string getComportamiento() {
        return comportamiento;
    }
    int getEdad() {
        return edad;
   }
    string getDeseo() {
        return deseo;
    }
   
    void mostrar() const {
        cout << "============ PERSONA =============" << endl;
        cout << " El ci de la persona es: " << ci << endl;
        cout << " El nombre de la persona es: " << nombre << endl;
        cout << " El edad de la persona es: " << edad << endl;
        cout << " El comportamiento de la persona es: " << comportamiento << endl;
        cout << " El deseo de la persona es: " << deseo << endl;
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
    static bool Comparar(Casa* casa1, Casa* casa2) {
        if (casa1->listaPersonas->getCantidad() > casa2->listaPersonas->getCantidad()) {
            return true;
        }
        else {
            return false;
        }
    }
    int getcantidadHabitaciones() {
        return cantidadHabitaciones;
    }
   virtual bool CapacidadPersonas() {
        if (cantidadHabitaciones*2 > listaPersonas->getCantidad()) {
            return true;
        }
        else {
            return false;
        }
    }
    int getNumeroCasa() {
        return numeroCasa;
    }
    string getUbicacion() {
        return ubicacion;
    }
     void agregarPersonas(Persona* nuevaPersona) {
        listaPersonas->agregar(nuevaPersona);
    }
    static bool cmp(Casa* casa, int valorBuscado) {
        if (valorBuscado == casa->getNumeroCasa()) {
            return true;
        }
        else {
            return false;
        }
    }
    static bool cmp(Casa* casa, string valorBuscado) {
        if (valorBuscado == casa->getUbicacion()) {
            return true;
        }
        else {
            return false;
        }
    }
    virtual void mostrar() {
        cout << "============ Casa =============" << endl;
        cout << " El numeroCasa de la casa es: " << numeroCasa << endl;
        cout << " El ubicacion de la casa es: " << ubicacion << endl;
        cout << " La cantidadHabitaciones de la casa es: " << cantidadHabitaciones << endl;
        cout << "============Personas =========" << endl;
        if (listaPersonas != nullptr) {
            listaPersonas->mostrar();
            listaPersonas->getCantidad();
        }
        else {
            cout << "todavia no se registro a algunas personas" << endl; 
        }
       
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
    void mostar() {
        Casa::mostrar();
        cout << " La cantidadHabitacionesPequenas de la casa es: " << cantidadHabitacionesPequenas << endl;
    }
    bool CapacidadPersonas() {
        if (cantidadHabitaciones * 2 > listaPersonas->getCantidad()) {
            return true;
        }
        else {
            return false;
        }
    }
};
class SistemaNavidad {
private:
    string nombre;
    LinkedList<Casa>* listaCasa;
    LinkedList<Juguete>* listaJuguetes;
    int cantidadRequerida;
public:
    SistemaNavidad(string nombre) {
        this->nombre = nombre;
        this->listaCasa = new LinkedList<Casa>();
        this->listaJuguetes = new  LinkedList<Juguete>();
        this->cantidadRequerida = 0;
    }
    void RegistarJuguete(Juguete* nuevoJueguete) {
        listaJuguetes->agregar(nuevoJueguete);
    }
    void AgregarCasa(Casa* nuevaCasa) {
        try {
            if (listaCasa->buscar(nuevaCasa->getNumeroCasa(), Casa::cmp) != nullptr) {
                throw NumeroCasaDuplicadaException(nuevaCasa->getNumeroCasa());
            }
            if (listaCasa->buscar(nuevaCasa->getUbicacion(), Casa::cmp) != nullptr){
                throw UbicacionDuplicadaException();
            }

            listaCasa->agregar(nuevaCasa);
            listaJuguetes->getCantidad();
        }
        catch (Excepcion& e) {
            cout << "Error " << e.getMensaje() << endl;
        }
    }
   

    void RegistrarUnaPersonaEnUnaCasa(Persona* persona,int valor) {
        Casa* Aux = listaCasa->buscar(valor, Casa::cmp);
        try {
            if (Aux->CapacidadPersonas() == false) {
                throw CapacidadCasaException();
            }
            if (persona->getComportamiento() == "Bueno" && persona->getEdad() < 18) {
                Juguete* aux = listaJuguetes->buscar(persona->getDeseo(),Juguete::CompararJuguete);
                aux->CantidadRequerida();
                listaJuguetes->getCantidad();
            }
            Aux->agregarPersonas(persona);
        }
        catch (Excepcion& e) {
            cout << "Error " << e.getMensaje() << endl;
        }
       
    }
    void totalJuguetes() {
        int contador = 0;
        contador = listaJuguetes->getCantidad();
        cout << "Total de juguetes" << contador << endl;
       
        
    }
    void mostrarCasas() {
        listaCasa->mostrar();
    }
    void mostrarJuguetesInformacion() {
        listaJuguetes->mostrar();
    }
    void MostrarCasaConMayorNinios() {
        Casa* casaM= listaCasa->buscarMayor(Casa::Comparar);
        casaM->mostrar();
    }
};
int main()
{
    SistemaNavidad* nuevoSistema = new SistemaNavidad("Navidad");
    cout << "============jueguetes=========" << endl;
    cout << "1. Munieca de trapo" << endl;
    nuevoSistema->RegistarJuguete(new JugueteArtesanal("Munieca de trapo",0,4,2));
    cout << "2. Carrito ensamblado" << endl;
    nuevoSistema->RegistarJuguete(new JugueteEnsamblado("Carrito ensamblado" ,0,4, 0.5 ));
    cout << "3. Robot electronico" << endl;
    nuevoSistema->RegistarJuguete(new JugueteElectronico("Robot electronico",0,4,1));
    cout << "4. Oso de peluche" << endl;
    nuevoSistema->RegistarJuguete(new JugueteArtesanal("Oso de peluche", 0, 3, 1.5));
    cout << "5. Tren ensamblado" << endl;
    nuevoSistema->RegistarJuguete(new JugueteEnsamblado("Tren ensamblado", 0, 6, 0.25));
    cout << "6. Tableta electronica" << endl;
    nuevoSistema->RegistarJuguete(new JugueteElectronico("Tableta electronica", 0, 5, 2));
    //nuevoSistema->mostrarJuguetesInformacion();
    cout << "============Casas=========" << endl;
    nuevoSistema->AgregarCasa(new Casa(123, "Av.calapurco", 4));
    nuevoSistema->AgregarCasa(new Casa(124, "Av.Peru", 3));
    nuevoSistema->AgregarCasa(new CasaGrande(132, "Av.Colcapirua", 5,2));
    nuevoSistema->mostrarCasas();
    
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(1344, "carlos", 13, "Bueno", "Tableta electronica"), 123);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(1423, "Lucas", 15, "Malo", "Oso de peluche"), 123);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(1234, "Mariano", 18, "Malo", "Tren ensamblado"), 132);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(2352, "Lucia", 11, "Bueno", "Carrito ensamblado"), 124);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(1432, "Gerardo", 13, "Bueno", "Tableta electronica"), 123);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(2434, "Maria", 15, "Malo", "Robot electronico"), 123);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(3541, "Ferando", 18, "Malo", "Tableta electronica"), 132);
    nuevoSistema->RegistrarUnaPersonaEnUnaCasa(new Persona(1239, "Laura", 11, "Bueno", "Robot electronico"), 124);
    cout << "La nueva informacion adaptada" << endl;
    nuevoSistema->mostrarJuguetesInformacion();
    nuevoSistema->totalJuguetes();
    cout << endl;
    nuevoSistema->MostrarCasaConMayorNinios();
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
