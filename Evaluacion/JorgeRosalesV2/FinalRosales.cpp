
#include <iostream>
#include <string>
#include "Exception.h"
#include "LinkedList.h"
#include "SistemaNavidad.h"
#include "Casas.h"
#include "Persona.h"
#include "CasaGrande.h"
#include "JugueteArtesanal.h"
#include "JugueteElectronico.h"
#include "JugueteEnsamblado.h"

using namespace std;

int main() {
    SistemaNavidad* sistema = new SistemaNavidad(" Express");

    try {
        //1
        sistema->registrarJuguete(new JugueteArtesanal("Muneca de trapo", 0,  4, 2));
        sistema->registrarJuguete(new JugueteEnsamblado("Carrito ensamblado", 0, 4, 0.5));
        sistema->registrarJuguete(new JugueteElectronico("Robot electronico", 0, 4, 1));
        sistema->registrarJuguete(new JugueteArtesanal("Oso de peluche", 0, 3, 1.5));
        sistema->registrarJuguete(new JugueteEnsamblado("Tren ensamblado", 0, 6, 0.25));
        sistema->registrarJuguete(new JugueteElectronico("Tableta electronica", 0, 5, 2));
        

        //2
        cout << endl;

        sistema->registrarCasa(new CasaGrande(111, "Circunvalacion", 3, 3));
        sistema->registrarCasa(new CasaGrande(222, "Melchor Perez", 3, 2));


        //3 
        cout << endl;

        Persona* p1 = new Persona(01, "Jorge", 21, "BUENO", "Robot electronico");
        Persona* p2 = new Persona(02, "juan", 22, "TRAVIESO", "Oso de peluche");
        Persona* p3 = new Persona(03, "jose", 17, "BUENO", "Tren ensamblado");
        Persona* p4 = new Persona(04, "nacho", 17, "BUENO", "Tren ensamblado");

        sistema->registrarPersonaACasa(111, p1);
        sistema->registrarPersonaACasa(111, p2);
        sistema->registrarPersonaACasa(111, p3);
        sistema->registrarPersonaACasa(222, p4);




        //4
        cout << endl;
        //sistema->mostrarCasaMayorCantidadNinosBuenos();
        //5
        cout << endl;

        sistema->mostrar();


    }
    catch (Exception& e) {
        cout << "ERROR: " << e.getMensaje() << endl;
    }

    delete sistema;
    return 0;
}


















/*   
 

   class Pedido {
   private:
       string nombreCliente;
       int codigo,cantidadMaxima;
       LinkedList<Pizza>* listaPizzas;
   public:
       Pedido(int codigo, string nombreCliente, int cantidadMaxima) {
           this->codigo = codigo;
           this->nombreCliente = nombreCliente;
           this->cantidadMaxima = cantidadMaxima;
           this->listaPizzas = new LinkedList<Pizza>();
       }
       void agregarPizza(Pizza* pizza) {
           if(listaPizzas->getCantidad()== this->cantidadMaxima) {
               throw(LimitePizzasExcedidoException());
           }
           listaPizzas->agregar(pizza);
       }

       int calcularTiempoTotal() {
           return listaPizzas->getTotal(Pizza::getTiempoPreparacion);
       }

       void mostrar() {
           cout << "Pedido: " << codigo << endl;
           cout << "Cliente: " << nombreCliente << endl;
           cout << "Pizzas: " << listaPizzas->getCantidad() << endl;
           listaPizzas->mostrar();
           cout << "Tiempo total: " << calcularTiempoTotal() << endl;
       }
       static bool compararCodigo(Pedido* pedido, int codigo) {
           return pedido->codigo == codigo;
       }

       static bool compararCantidad(Pedido* p1, Pedido* p2) {
           return p1->listaPizzas->getCantidad() > p2->listaPizzas->getCantidad();
       }
       static bool compararTiempoPreparacion(Pedido* p1, Pedido* p2) {
           return p1->calcularTiempoTotal() > p2->calcularTiempoTotal();
       }
   };


}*/


