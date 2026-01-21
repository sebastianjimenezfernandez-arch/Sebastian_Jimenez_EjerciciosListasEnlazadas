//
// Created by gseba on 20/1/2026.
//

#include "ListaOrdenada.h"

ListaOrdenada::ListaOrdenada() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaOrdenada::~ListaOrdenada() {
    Nodo* aux = inicio;

    while(aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux ->siguiente;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
}

string ListaOrdenada::toString() const {
    if (inicio == nullptr) return "Lista vacia";

    stringstream ss;
    Nodo* aux = inicio;
    while (aux != nullptr) {
        ss << aux->valor << (aux->siguiente ? ", " : "");
        aux = aux->siguiente;
    }
    return ss.str();
}

void ListaOrdenada::insertarOrdenado(int valor) {
    Nodo* nuevoNodo = new Nodo(valor);
    nuevoNodo->valor = valor;
    nuevoNodo->siguiente = nullptr;

    if (inicio == nullptr || valor < inicio->valor) {
        nuevoNodo->siguiente = inicio;
        inicio = nuevoNodo;
        return;
    }

    Nodo* aux = inicio;
    while(aux->siguiente != nullptr && aux->siguiente->valor < valor) {
        aux = aux->siguiente;
    }

    nuevoNodo->siguiente = aux->siguiente;
    aux->siguiente = nuevoNodo;
}

void ListaOrdenada::insertarOrdenadoDesc(int valor) {
    Nodo* nuevoNodo = new Nodo(valor);
    nuevoNodo->siguiente = nullptr;

    if (inicio == nullptr || valor > inicio->valor) {
        nuevoNodo->siguiente = inicio;
        inicio = nuevoNodo;
        return;
    }

    Nodo* aux = inicio;
    while (aux->siguiente != nullptr && aux->siguiente->valor > valor) {
        aux = aux->siguiente;
    }

    nuevoNodo->siguiente = aux->siguiente;
    aux->siguiente = nuevoNodo;

}

bool ListaOrdenada::estaOrdenada() {
    if (inicio == nullptr || inicio->siguiente == nullptr) {
        return true;
    }

    Nodo* aux = inicio;
    while (aux->siguiente != nullptr) {
        if (aux->valor > aux->siguiente->valor) {
            return false;
        }
        aux = aux->siguiente;
    }

    return true;
}

void ListaOrdenada::ordenar() {
    bool cambioDeOrden;
    do {
        cambioDeOrden = false;
        Nodo* aux = inicio;

        while (aux->siguiente != nullptr) {
            if (aux->valor > aux->siguiente->valor) {
                int aux2 = aux->valor;
                aux->valor = aux->siguiente->valor;
                aux->siguiente->valor = aux2;
                cambioDeOrden = true;
            }
            aux = aux->siguiente;
        }
    } while (cambioDeOrden);
}

void ListaOrdenada::ordenarDesc() {
    bool cambioDeOrden;

    do {
        cambioDeOrden = false;
        Nodo* aux = inicio;

        while (aux->siguiente != nullptr) {
            if (aux->valor < aux->siguiente->valor) {
                int aux2 = aux->valor;
                aux->valor = aux->siguiente->valor;
                aux->siguiente->valor = aux2;
                cambioDeOrden = true;
            }
            aux = aux->siguiente;
        }
    } while (cambioDeOrden);
}