//
// Created by gseba on 21/1/2026.
//

#include "ListaDividir.h"

ListaDividir::ListaDividir() {
    primero = nullptr;
    ultimo = nullptr;
    cant = 0;
}

ListaDividir::~ListaDividir() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaDividir::vacia() const {
    return primero == nullptr;
}

int ListaDividir::getCant() const {
    return cant;
}

void ListaDividir::agregarFinal(int v) {
    Nodo* nuevo = new Nodo(v);

    if (vacia()) {
        primero = ultimo = nuevo;
    } else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }

    cant++;
}

ListaDividir* ListaDividir::dividir(int posicion) {
    if (posicion < 0 || posicion >= cant) return nullptr;

    ListaDividir* nueva = new ListaDividir();

    Nodo* actual = primero;
    Nodo* anterior = nullptr;

    for (int i = 0; i < posicion; i++) {
        anterior = actual;
        actual = actual->siguiente;
    }

    Nodo* aux = actual;

    while (aux != nullptr) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    if (anterior != nullptr) {
        anterior->siguiente = nullptr;
        ultimo = anterior;
    } else {
        primero = ultimo = nullptr;
    }

    aux = actual;
    while (aux != nullptr) {
        Nodo* tmp = aux;
        aux = aux->siguiente;
        delete tmp;
        cant--;
    }

    return nueva;
}

ListaDividir* ListaDividir::obtenerPrimeraMitad() {
    int mitad = cant / 2;

    ListaDividir* nueva = new ListaDividir();

    Nodo* aux = primero;

    for (int i = 0; i < mitad; i++) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    return nueva;
}

ListaDividir* ListaDividir::obtenerSegundaMitad() {
    int mitad = cant / 2;

    Nodo* aux = primero;

    for (int i = 0; i < mitad; i++) {
        aux = aux->siguiente;
    }

    ListaDividir* nueva = new ListaDividir();

    while (aux != nullptr) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    return nueva;
}

void ListaDividir::eliminarMitad() {
    if (cant <= 1) return;

    int mitad = cant / 2;

    Nodo* actual = primero;
    Nodo* anterior = nullptr;

    for (int i = 0; i < mitad; i++) {
        anterior = actual;
        actual = actual->siguiente;
    }

    anterior->siguiente = nullptr;
    ultimo = anterior;

    while (actual != nullptr) {
        Nodo* tmp = actual;
        actual = actual->siguiente;
        delete tmp;
        cant--;
    }
}

string ListaDividir::toString() const {
    stringstream ss;

    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor << " ";
        aux = aux->siguiente;
    }

    return ss.str();
}