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

    T* buscarMayor(bool (*comp)(T*, T*)) {
        Node<T>* temporal = this->primerNodo;
        Node<T>* mayorActual = this->primerNodo;

        while (temporal != nullptr) {

            T* valor = temporal->getValor();
            T* valorMayor = mayorActual->getValor();
            if (comp(valor, valorMayor)) {
                mayorActual = temporal;
            }

            temporal = temporal->getSiguiente();
        }

        return mayorActual->getValor();
    }

    template <typename V>
    int contadorConCondicion(V valorBuscado, bool (*cond)(T*,V)) {
        int contador = 0;
        Node<T>* actual = this->primerNodo;
        while (actual != nullptr) {
            if (cond(actual->getValor(),valorBuscado)) {
                contador++;
            }
            actual = actual->getSiguiente();
        }
        return contador;
    }
};