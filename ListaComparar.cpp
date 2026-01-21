//
// Created by gseba on 21/1/2026.
//

#include "ListaComparar.h"

ListaComparar::ListaComparar() {
    primero = nullptr;
    ultimo = nullptr;
    cant = 0;
}

ListaComparar::~ListaComparar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaComparar::existe(int valor) const {

    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->valor == valor)
            return true;

        aux = aux->siguiente;
    }

    return false;
}

bool ListaComparar::vacia() const {
    return primero == nullptr;
}

int ListaComparar::getCant() const {
    return cant;
}

void ListaComparar::agregarFinal(int v) {
    Nodo* nuevo = new Nodo(v);

    if (vacia()) {
        primero = ultimo = nuevo;
    } else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }

    cant++;
}

bool ListaComparar::sonIguales(ListaComparar* otra) {
    if (cant != otra->cant)
        return false;

    Nodo* a = primero;
    Nodo* b = otra->primero;

    while (a != nullptr) {
        if (a->valor != b->valor)
            return false;

        a = a->siguiente;
        b = b->siguiente;
    }

    return true;
}

bool ListaComparar::contiene(ListaComparar* otra) {

    Nodo* aux = otra->primero;

    while (aux != nullptr) {
        if (!existe(aux->valor))
            return false;

        aux = aux->siguiente;
    }

    return true;
}

ListaComparar* ListaComparar::diferencia(ListaComparar* otra) {

    ListaComparar* nueva = new ListaComparar();

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (!otra->existe(aux->valor)) {
            nueva->agregarFinal(aux->valor);
        }

        aux = aux->siguiente;
    }

    return nueva;
}

ListaComparar* ListaComparar::interseccion(ListaComparar* otra) {

    ListaComparar* nueva = new ListaComparar();

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (otra->existe(aux->valor)) {
            nueva->agregarFinal(aux->valor);
        }

        aux = aux->siguiente;
    }

    return nueva;
}

string ListaComparar::toString() const {

    stringstream ss;

    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor << " ";
        aux = aux->siguiente;
    }

    return ss.str();
}