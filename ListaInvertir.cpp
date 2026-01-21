//
// Created by gseba on 21/1/2026.
//

#include "ListaInvertir.h"

ListaInvertir::ListaInvertir() {
    primero = nullptr;
    ultimo = nullptr;
    cant = 0;
}

ListaInvertir::~ListaInvertir() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaInvertir::vacia() const {
    return primero == nullptr;
}

void ListaInvertir::agregarFinal(int v) {
    Nodo* nuevo = new Nodo(v);

    if (vacia()) {
        primero = ultimo = nuevo;
    } else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }

    cant++;
}

void ListaInvertir::invertir() {

    Nodo* anterior = nullptr;
    Nodo* actual = primero;
    Nodo* siguiente = nullptr;

    ultimo = primero;

    while (actual != nullptr) {

        siguiente = actual->siguiente;
        actual->siguiente = anterior;

        anterior = actual;
        actual = siguiente;
    }

    primero = anterior;
}

ListaInvertir* ListaInvertir::obtenerInversa() {

    ListaInvertir* nueva = new ListaInvertir();

    Nodo* aux = primero;

    while (aux != nullptr) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    nueva->invertir();

    return nueva;
}

bool ListaInvertir::esPalindromo() {

    ListaInvertir* inversa = obtenerInversa();

    Nodo* a = primero;
    Nodo* b = inversa->primero;

    while (a != nullptr) {
        if (a->valor != b->valor) {
            delete inversa;
            return false;
        }
        a = a->siguiente;
        b = b->siguiente;
    }

    delete inversa;
    return true;
}

void ListaInvertir::invertirRango(int inicio, int fin) {

    if (inicio < 0 || fin >= cant || inicio >= fin) return;

    Nodo* prevInicio = nullptr;
    Nodo* inicioNodo = primero;

    for (int i = 0; i < inicio; i++) {
        prevInicio = inicioNodo;
        inicioNodo = inicioNodo->siguiente;
    }

    Nodo* actual = inicioNodo;
    Nodo* anterior = nullptr;

    for (int i = inicio; i <= fin; i++) {
        Nodo* sig = actual->siguiente;
        actual->siguiente = anterior;
        anterior = actual;
        actual = sig;
    }

    if (prevInicio != nullptr)
        prevInicio->siguiente = anterior;
    else
        primero = anterior;

    inicioNodo->siguiente = actual;

    if (actual == nullptr)
        ultimo = inicioNodo;
}

string ListaInvertir::toString() const {

    stringstream ss;

    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor << " ";
        aux = aux->siguiente;
    }

    return ss.str();
}