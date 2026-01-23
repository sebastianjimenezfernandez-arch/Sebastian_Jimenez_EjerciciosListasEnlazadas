//
// Created by gseba on 21/1/2026.
//

#include "ListaTransacciones2.h"

ListaTransacciones2::ListaTransacciones2() {
    primero = nullptr;
    cantidad = 0;
}

ListaTransacciones2::~ListaTransacciones2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->transaccion;
        delete aux;
    }
}

bool ListaTransacciones2::vacia() const {
    return primero == nullptr;
}

int ListaTransacciones2::getCantidad() const {
    return cantidad;
}

string ListaTransacciones2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->transaccion->toString();

        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaTransacciones2::registrarTransaccion(Transaccion2* t) {
    Nodo* nuevo = new Nodo(t);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Transaccion2* ListaTransacciones2::buscarPorId(int id) {
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getId() == id)
            return aux->transaccion;
        aux = aux->siguiente;
    }
    return nullptr;
}

double ListaTransacciones2::montoTotal() {
    double total = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        total += aux->transaccion->getMonto();
        aux = aux->siguiente;
    }
    return total;
}

double ListaTransacciones2::montoPorTipo(string tipo) {
    double total = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getTipo() == tipo)
            total += aux->transaccion->getMonto();
        aux = aux->siguiente;
    }
    return total;
}

int ListaTransacciones2::contarPorTipo(string tipo) {
    int cont = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getTipo() == tipo)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

double ListaTransacciones2::montoPorCuenta(string cuenta) {
    double total = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getCuentaOrigen() == cuenta || aux->transaccion->getCuentaDestino() == cuenta)
            total += aux->transaccion->getMonto();
        aux = aux->siguiente;
    }
    return total;
}

Transaccion2* ListaTransacciones2::transaccionMayor() {
    if (!primero) return nullptr;

    Nodo* aux = primero;
    Transaccion2* mayor = aux->transaccion;

    while (aux != nullptr) {
        if (aux->transaccion->getMonto() > mayor->getMonto())
            mayor = aux->transaccion;
        aux = aux->siguiente;
    }
    return mayor;
}

ListaTransacciones2* ListaTransacciones2::transaccionesPorFecha(string fecha) {
    ListaTransacciones2* lista = new ListaTransacciones2();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getFecha() == fecha)
            lista->registrarTransaccion(aux->transaccion);
        aux = aux->siguiente;
    }
    return lista;
}

ListaTransacciones2* ListaTransacciones2::transaccionesPorCuenta(string cuenta) {
    ListaTransacciones2* lista = new ListaTransacciones2();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->transaccion->getCuentaOrigen() == cuenta || aux->transaccion->getCuentaDestino() == cuenta)
            lista->registrarTransaccion(aux->transaccion);
        aux = aux->siguiente;
    }
    return lista;
}