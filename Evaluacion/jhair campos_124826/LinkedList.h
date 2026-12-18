#pragma once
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



template<class T>
class LinkedList {
private:
    Node<T>* primerNodo;
    int cantidad;

public:

    LinkedList() {
        this->primerNodo = nullptr;
        this->cantidad = 0;
    }

    void registrar(T* nuevo) {
        if (primerNodo == nullptr) {
            primerNodo = new Node<T>(nuevo);
        }
        else {
            Node<T>* temporal = primerNodo;

            while (temporal->getSiguiente() != nullptr) {
                temporal = temporal->getSiguiente();
            }

            temporal->agregarSiguiente(nuevo);
        }

        cantidad++;
    }

    void mostrar() {
        Node<T>* temporal = primerNodo;

        while (temporal != nullptr) {
            temporal->getValor()->mostrar();
            temporal = temporal->getSiguiente();
        }
    }

    template<class D>
    T* buscar(D valor, bool (*comparar)(D, T*)) {
        Node<T>* temporal = primerNodo;

        while (temporal != nullptr) {
            if (comparar(valor, temporal->getValor())) {
                return temporal->getValor();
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

    template<class D>
    T* mayor(D(*obtenerValor)(T*)) {
        if (primerNodo == nullptr) {
            return nullptr;
        }

        T* mayor = primerNodo->getValor();
        Node<T>* temporal = primerNodo->getSiguiente();

        while (temporal != nullptr) {
            if (obtenerValor(temporal->getValor()) >
                obtenerValor(mayor)) {

                mayor = temporal->getValor();
            }

            temporal = temporal->getSiguiente();
        }

        return mayor;
    }
   
};
