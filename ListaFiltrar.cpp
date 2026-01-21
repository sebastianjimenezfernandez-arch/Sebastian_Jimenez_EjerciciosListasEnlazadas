//
// Created by gseba on 21/1/2026.
//

#include "ListaFiltrar.h"

ListaFiltrar::ListaFiltrar() {
    primero = nullptr;
}

ListaFiltrar::~ListaFiltrar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

void ListaFiltrar::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = primero;
    primero = nuevo;
}

bool ListaFiltrar::vacia() const {
    return primero == nullptr;
}

string ListaFiltrar::toString() const {
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->dato;

        if (aux->siguiente != nullptr)
            ss << " ";

        aux = aux->siguiente;
    }

    return ss.str();
}

ListaFiltrar* ListaFiltrar::filtrarPares() {
    ListaFiltrar* nueva = new ListaFiltrar();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato % 2 == 0) {
            nueva->agregar(aux->dato);
        }
        aux = aux->siguiente;
    }
    return nueva;
}

ListaFiltrar* ListaFiltrar::filtrarImpares() {
    ListaFiltrar* nueva = new ListaFiltrar();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato % 2 != 0) {
            nueva->agregar(aux->dato);
        }
        aux = aux->siguiente;
    }
    return nueva;
}

ListaFiltrar* ListaFiltrar::filtrarMayores(int valor) {
    ListaFiltrar* nueva = new ListaFiltrar();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato > valor) {
            nueva->agregar(aux->dato);
        }
        aux = aux->siguiente;
    }
    return nueva;
}

ListaFiltrar* ListaFiltrar::filtrarMenores(int valor) {
    ListaFiltrar* nueva = new ListaFiltrar();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato < valor) {
            nueva->agregar(aux->dato);
        }
        aux = aux->siguiente;
    }
    return nueva;
}