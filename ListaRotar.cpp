//
// Created by gseba on 21/1/2026.
//

#include "ListaRotar.h"

ListaRotar::ListaRotar() {
    primero = nullptr;
    cantidad = 0;
}

ListaRotar::~ListaRotar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

void ListaRotar::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);

    if (vacia()) {
        primero = nuevo;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente != nullptr) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
    cantidad++;
}

string ListaRotar::toString() const {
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

bool ListaRotar::vacia() const {
    return primero == nullptr;
}

int ListaRotar::contar() {
    return cantidad;
}

void ListaRotar::rotarIzquierda(int posiciones) {
    int num = contar();

    if (!primero || !primero->siguiente) {
        return;
    }

    posiciones %= num;
    if (posiciones == 0) {
        return;
    }

    Nodo* aux = primero;
    for (int i = 0; i < posiciones - 1; i++) {
        aux = aux->siguiente;
    }

    Nodo* nuevoPrimero = aux->siguiente;
    aux->siguiente = nullptr;

    Nodo* ultimo = nuevoPrimero;
    while (ultimo->siguiente != nullptr) {
        ultimo = ultimo->siguiente;
    }

    ultimo->siguiente = primero;
    primero = nuevoPrimero;
}

void ListaRotar::rotarDerecha(int posiciones) {
    int num = contar();

    if (!primero || !primero->siguiente) {
        return;
    }

    posiciones %= num;
    if (posiciones == 0) {
        return;
    }

    rotarIzquierda(num - posiciones);
}

void ListaRotar::rotarHasta(int valor) {
    int posicion = 0;
    bool encontrado = false;

    if (!primero) {
        return;
    }

    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->dato == valor) {
            encontrado = true;
            break;
        }
        posicion++;
        aux = aux->siguiente;
    }

    if (encontrado) {
        rotarIzquierda(posicion);
    }
}
