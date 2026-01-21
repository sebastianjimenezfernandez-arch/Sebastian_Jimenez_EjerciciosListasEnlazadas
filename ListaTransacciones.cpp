//
// Created by gseba on 21/1/2026.
//

#include "ListaTransacciones.h"

ListaTransacciones::ListaTransacciones() {
    primero = nullptr;
    ultimo = nullptr;
    cant = 0;
}

ListaTransacciones::~ListaTransacciones() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaTransacciones::vacia() const {
    return primero == nullptr;
}

void ListaTransacciones::agregarTransaccion(Transaccion* t) {

    Nodo* nuevo = new Nodo(t);

    if (vacia()) {
        primero = ultimo = nuevo;
    } else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }

    cant++;
}

Transaccion* ListaTransacciones::buscarPorId(int id) {

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getId() == id) {
            return aux->valor;
        }

        aux = aux->siguiente;
    }

    return nullptr;
}

double ListaTransacciones::montoTotal() {

    double suma = 0.0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        suma += aux->valor->getMonto();
        aux = aux->siguiente;
    }

    return suma;
}

double ListaTransacciones::montoPorTipo(string tipo) {

    double suma = 0.0;
    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getTipo() == tipo) {
            suma += aux->valor->getMonto();
        }

        aux = aux->siguiente;
    }

    return suma;
}

int ListaTransacciones::contarPorTipo(string tipo) {

    int contador = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getTipo() == tipo) {
            contador++;
        }

        aux = aux->siguiente;
    }

    return contador;
}

Transaccion* ListaTransacciones::transaccionMayor() {

    if (vacia())
        return nullptr;

    Nodo* aux = primero;
    Transaccion* mayor = aux->valor;

    aux = aux->siguiente;

    while (aux != nullptr) {

        if (aux->valor->getMonto() > mayor->getMonto()) {
            mayor = aux->valor;
        }

        aux = aux->siguiente;
    }

    return mayor;
}

ListaTransacciones* ListaTransacciones::transaccionesPorTipo(string tipo) {

    ListaTransacciones* nueva = new ListaTransacciones();

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getTipo() == tipo) {
            nueva->agregarTransaccion(aux->valor);
        }

        aux = aux->siguiente;
    }

    return nueva;
}