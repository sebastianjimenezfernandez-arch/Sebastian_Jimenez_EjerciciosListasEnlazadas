//
// Created by gseba on 21/1/2026.
//

#include "ListaConcatenar.h"

ListaConcatenar::ListaConcatenar() {
    primero = nullptr;
    ultimo = nullptr;
    cant = 0;
}

ListaConcatenar::~ListaConcatenar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaConcatenar::vacia() const {
    return primero == nullptr;
}

int ListaConcatenar::getCant() const {
    return cant;
}

void ListaConcatenar::agregarFinal(int v) {
    Nodo* nuevo = new Nodo(v);

    if (vacia()) {
        primero = ultimo = nuevo;
    } else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }

    cant++;
}

void ListaConcatenar::concatenar(ListaConcatenar* otra) {
    Nodo* aux = otra->primero;

    while (aux != nullptr) {
        agregarFinal(aux->valor);
        aux = aux->siguiente;
    }
}

ListaConcatenar* ListaConcatenar::unir(ListaConcatenar* otra) {
    ListaConcatenar* nueva = new ListaConcatenar();

    Nodo* aux = primero;

    while (aux != nullptr) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    aux = otra->primero;

    while (aux != nullptr) {
        nueva->agregarFinal(aux->valor);
        aux = aux->siguiente;
    }

    return nueva;
}

void ListaConcatenar::insertarLista(int posicion, ListaConcatenar* otra) {
    if (posicion < 0 || posicion > cant) return;

    if (posicion == cant) {
        concatenar(otra);
        return;
    }

    Nodo* actual = primero;
    Nodo* anterior = nullptr;

    for (int i = 0; i < posicion; i++) {
        anterior = actual;
        actual = actual->siguiente;
    }

    Nodo* auxOtra = otra->primero;

    while (auxOtra != nullptr) {

        Nodo* nuevo = new Nodo(auxOtra->valor);

        if (anterior == nullptr) {
            nuevo->siguiente = primero;
            primero = nuevo;
            anterior = nuevo;
        } else {
            anterior->siguiente = nuevo;
            anterior = nuevo;
        }

        cant++;
        auxOtra = auxOtra->siguiente;
    }

    anterior->siguiente = actual;

    if (actual == nullptr)
        ultimo = anterior;
}

string ListaConcatenar::toString() const {

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor << " ";
        aux = aux->siguiente;
    }

    return ss.str();
}