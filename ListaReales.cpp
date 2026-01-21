//
// Created by gseba on 20/1/2026.
//

#include "ListaReales.h"

ListaReales::ListaReales(){
    primero = nullptr;
    cantidad = 0;
}

ListaReales::~ListaReales() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaReales::vacia() const {
    return primero == nullptr;
}
int ListaReales::getCantidad() const {
    return cantidad;
}

void ListaReales::agregarInicio(double valor) {
    primero = new Nodo(valor, primero);
    cantidad++;
}

void ListaReales::agregarFinal(double valor) {
    Nodo* nuevo = new Nodo(valor);
    if (vacia()) {
        primero = nuevo;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente != nullptr) aux = aux->siguiente;
        aux->siguiente = nuevo;
    }
    cantidad++;
}

bool ListaReales::eliminaInicio() {
    if (vacia()) return false;

    Nodo* aux = primero;
    primero = primero->siguiente;
    delete aux;
    cantidad--;

    return true;
}

bool ListaReales::eliminaFinal() {
    if (vacia()) return false;

    if (primero->siguiente == nullptr) {
        delete primero;
        primero = nullptr;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente->siguiente != nullptr) aux = aux->siguiente;
        delete aux->siguiente;
        aux->siguiente = nullptr;
    }
    cantidad--;
    return true;
}

string ListaReales::toString() const {
    if (vacia()) return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;
    while (aux != nullptr) {
        ss << aux->dato << (aux->siguiente ? ", " : "");
        aux = aux->siguiente;
    }
    return ss.str();
}

double ListaReales::suma() const {
    double suma = 0;
    Nodo* aux = primero;
    while (aux != nullptr) {
        suma += aux->dato;
        aux = aux->siguiente;
    }
    return suma;
}

double ListaReales::promedio() const {
    if (vacia()) return 0.0;

    return (double)suma() / cantidad;
}

double ListaReales::producto() const {
    if (vacia()) return 0.0;

    double prod = 1.0;

    Nodo* aux = primero;
    while (aux != nullptr) {
        prod *= aux->dato;
        aux = aux->siguiente;
    }
    return prod;
}

int ListaReales::contarPositivos() const {
    int cont = 0;

    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->dato > 0) cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int ListaReales::contarNegativos() const {
    int conta = 0;
    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->dato < 0) conta++;
        aux = aux->siguiente;
    }
    return conta;
}

double ListaReales::encontrarMayor() const {
    if (vacia()) return 0.0;

    double max = primero->dato;
    Nodo* aux = primero->siguiente;
    while (aux != nullptr) {
        if (aux->dato > max) max = aux->dato;
        aux = aux->siguiente;
    }
    return max;
}

double ListaReales::encontrarMenor() const {
    if (vacia()) return 0.0;

    double min = primero->dato;
    Nodo* aux = primero->siguiente;
    while (aux != nullptr) {
        if (aux->dato < min) min = aux->dato;
        aux = aux->siguiente;
    }
    return min;
}