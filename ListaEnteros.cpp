//
// Created by gseba on 20/1/2026.
//

#include "ListaEnteros.h"

ListaEnteros::ListaEnteros() {
    primero = nullptr;
    cantidad = 0;
}

ListaEnteros::~ListaEnteros() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaEnteros::vacia() const {
    return primero == nullptr;
}

void ListaEnteros::agregarInicio(int valor) {
    primero = new Nodo(valor, primero);
    cantidad++;
}

void ListaEnteros::agregarFinal(int valor) {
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

bool ListaEnteros::eliminaInicio() {
    if (vacia()) return false;

    Nodo* aux = primero;
    primero = primero->siguiente;
    delete aux;
    cantidad--;

    return true;
}

bool ListaEnteros::eliminaFinal() {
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

string ListaEnteros::toString() const {
    if (vacia()) return "Lista vacia";

    stringstream ss;

    Nodo* aux = primero;
    while (aux != nullptr) {
        ss << aux-> valor << (aux->siguiente ? " " : "");
        aux = aux->siguiente;
    }
    return ss.str();
}

int ListaEnteros::getCantidad() const {
    return cantidad;
}

int ListaEnteros::obtenerPrimero() const {
    return (vacia()) ? 0 : primero-> valor;
}

int ListaEnteros::obtenerUltimo() const {
    if (vacia()) return 0;

    Nodo* aux = primero;
    while (aux->siguiente != nullptr) aux = aux->siguiente;

    return aux->valor;
}

int ListaEnteros::sumarElementos() const {
    int suma = 0;
    Nodo* aux = primero;
    while (aux != nullptr) {
        suma += aux-> valor;
        aux = aux->siguiente;
    }
    return suma;
}

double ListaEnteros::promedio() const {
    if (vacia()) return 0.0;

    return (double) sumarElementos() / cantidad;
}

int ListaEnteros::encontrarMaximo() const {
    if (vacia()) return 0;

    int maximo = primero-> valor;

    Nodo* aux = primero->siguiente;
    while (aux != nullptr) {
        if (aux-> valor > maximo) {
            maximo = aux-> valor;
        }
        aux = aux->siguiente;
    }
    return maximo;
}

int ListaEnteros::encontrarMinimo() const {
    if (vacia()) return 0;

    int minimo = primero-> valor;
    Nodo* aux = primero->siguiente;
    while (aux != nullptr) {
        if (aux->valor < minimo) minimo = aux-> valor;
        aux = aux->siguiente;
    }
    return minimo;
}