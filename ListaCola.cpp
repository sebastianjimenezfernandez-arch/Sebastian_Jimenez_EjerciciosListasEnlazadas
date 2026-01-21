//
// Created by gseba on 20/1/2026.
//

#include "ListaCola.h"

ListaCola::ListaCola() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaCola::~ListaCola() {
    Nodo* aux = inicio;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
}

void ListaCola::encolar(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo-> elemento = valor;
    nuevo-> siguiente = nullptr;

    if (estaVacia()) {
        inicio = nuevo;
        fin = nuevo;
    } else {
        fin->siguiente = nuevo;
        fin = nuevo;
    }

    cant++;
}

int ListaCola::desencolar() {
    if (estaVacia()) return -1;

    Nodo* aux = inicio;
    int valor = aux->elemento;

    inicio = inicio->siguiente;
    delete aux;
    cant--;

    if (inicio == nullptr) {
        fin = nullptr;
    }

    return valor;

}

int ListaCola::frente() {

    if (estaVacia()) return -1;

    return inicio->elemento;
}

bool ListaCola::estaVacia() {
    return inicio == nullptr;
}

int ListaCola::tamano() {
    if (estaVacia()) return -1;

    return cant;
}