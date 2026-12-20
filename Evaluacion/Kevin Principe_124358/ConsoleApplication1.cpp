#include "SistemaNavidad.h"

int main()
{
    try {
        SistemaNavidad* sistema = new SistemaNavidad();

        sistema->agregarJuguetes(new JugueteArtesanal("Munieca de trapo", 4, 2));
        sistema->agregarJuguetes(new JugueteEnsamblado("Carrito ensamblado", 4, 0.5));
        sistema->agregarJuguetes(new JugueteElectronico("Robot electronico", 4, 1));
        sistema->agregarJuguetes(new JugueteArtesanal("Oso de peluche", 3, 1.5));
        sistema->agregarJuguetes(new JugueteEnsamblado("Tren ensamblado", 6, 0.25));
        sistema->agregarJuguetes(new JugueteElectronico("Tableta elecronica", 5, 2));

        sistema->mostrarJuguetes();

        sistema->agregarCasas(new Casa(1, "Blanco Galindo", 2));
        sistema->agregarCasas(new CasaGrande(1, "German Busch", 3, 1)); // Codigo duplicado
        sistema->agregarCasas(new Casa(2, "Blanco Galindo", 4));  //Ubicacion duplicada

        Casa* casa1 = new Casa(3, "AV Peru", 1);

        sistema->agregarPersonasACasa(new Persona(123, "Jhon",8, "BUENO", "Oso de peluche"),casa1);
        sistema->agregarPersonasACasa(new Persona(456, "Juan", 4, "BUENO", "Oso de peluche"), casa1);
        sistema->agregarPersonasACasa(new Persona(789, "Pepe", 4, "REGULAR", "Munieca de trapo"), casa1); //Limite de casa excedido

        sistema->mostrarCasas();
    }
    catch (Exception err) {
        cout << err.getMensaje() << endl;
    }
}