//
// Created by gseba on 21/1/2026.
//

#include "ListaOrdenar.h"

ListaOrdenar::ListaOrdenar() {
    primero = nullptr;
}

ListaOrdenar::~ListaOrdenar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

void ListaOrdenar::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = primero;
    primero = nuevo;
}

bool ListaOrdenar::vacia() const {
    return primero == nullptr;
}

string ListaOrdenar::toString() const {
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

bool ListaOrdenar::estaOrdenada() {
    if (!primero || !primero->siguiente) {
        return true;
    }

    Nodo* actual = primero;
    while (actual->siguiente != nullptr) {
        if (actual->dato > actual->siguiente->dato) {
            return false;
        }
        actual = actual->siguiente;
    }
    return true;
}

void ListaOrdenar::ordenarBurbuja() {
    if (!primero || !primero->siguiente) {
        return;
    }

    bool cambio;
    do {
        cambio = false;
        Nodo* actual = primero;

        while (actual->siguiente != nullptr) {
            if (actual->dato > actual->siguiente->dato) {
                int aux = actual->dato;
                actual->dato = actual->siguiente->dato;
                actual->siguiente->dato = aux;
                cambio = true;
            }
            actual = actual->siguiente;
        }
    } while (cambio);
}

void ListaOrdenar::ordenarSeleccion() {
    if (!primero || !primero->siguiente) {
        return;
    }

    for (Nodo* i = primero; i->siguiente != nullptr; i = i->siguiente) {
        Nodo* min = i;
        for (Nodo* j = i->siguiente; j != nullptr; j = j->siguiente) {
            if (j->dato < min->dato) {
                min = j;
            }
        }
        int aux = i->dato;
        i->dato = min->dato;
        min->dato = aux;
    }
}

void ListaOrdenar::ordenarInsercion() {
    if (!primero || !primero->siguiente) {
        return;
    }

    Nodo* ordenada = nullptr;

    while (primero != nullptr) {
        Nodo* actual = primero;
        primero = primero->siguiente;

        if (!ordenada || actual->dato < ordenada->dato) {
            actual->siguiente = ordenada;
            ordenada = actual;
        } else {
            Nodo* aux = ordenada;
            while (aux->siguiente != nullptr && aux->siguiente->dato < actual->dato) {
                aux = aux->siguiente;
            }
            actual->siguiente = aux->siguiente;
            aux->siguiente = actual;
        }
    }
    primero = ordenada;
}