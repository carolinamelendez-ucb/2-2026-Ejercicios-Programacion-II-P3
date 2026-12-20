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

template <class T>
class LinkedList {
private:
    Node<T>* primerNodo;
    int cantidad;

public:
    LinkedList() {
        this->primerNodo = nullptr;
        this->cantidad = 0;
    }

    void agregar(T* valor) {
        if (primerNodo == nullptr) {
            primerNodo = new Node<T>(valor);
        }
        else {
            Node<T>* temporal = primerNodo;
            while (temporal->getSiguiente() != nullptr) {
                temporal = temporal->getSiguiente();
            }
            temporal->agregarSiguiente(valor);
        }
        cantidad++;
    }

    void mostrar() {
        Node<T>* temporal = this->primerNodo;
        while (temporal != nullptr) {
            T* valor = temporal->getValor();
            valor->mostrar();
            temporal = temporal->getSiguiente();
        }
    }

    template <class D>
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


    int getTotal(int (*getter)(T*)) {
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
        return this->cantidad;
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
