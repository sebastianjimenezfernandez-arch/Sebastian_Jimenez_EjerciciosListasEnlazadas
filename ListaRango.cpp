//
// Created by gseba on 20/1/2026.
//

#include "ListaRango.h"

ListaRango::ListaRango() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaRango::~ListaRango() {
    Nodo* aux = inicio;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->sig;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
}

string ListaRango::toString() const {
    if (inicio == nullptr) return "Lista vacia";

    stringstream ss;
    Nodo* aux = inicio;
    while (aux != nullptr) {
        ss << aux->valor << (aux->sig ? ", " : "");
        aux = aux->sig;
    }
    return ss.str();
}

ListaRango* ListaRango::obtenerRango(int inicioR, int fin) {
    ListaRango* listaR = new ListaRango();
    Nodo* fin_listaR = nullptr;

    Nodo* aux = inicio;
    while (aux != nullptr) {
        if (aux->valor >= inicioR && aux->valor <= fin){
            Nodo* nuevo = new Nodo(inicioR);
            aux -> valor;
            nuevo -> sig = nullptr;

            if (listaR -> inicio == nullptr) {
                listaR->inicio = nuevo;
                fin_listaR = nuevo;
            } else {
                fin_listaR->sig = nuevo;
                fin_listaR = nuevo;
            }
        }
        aux = aux->sig;
    }
    return listaR;
}

void ListaRango::eliminarRango(int inicioR, int finalR) {
    Nodo* aux = inicio;
    Nodo* previo = nullptr;

    while (aux != nullptr) {
        if (aux->valor >= inicioR && aux->valor <= finalR) {
            Nodo* aEliminar = aux;

            if (previo == nullptr) {
                inicio = aux->sig;
            } else {
                previo->sig = aux->sig;
            }

            aux = aux->sig;
            delete aEliminar;
            cant--;
        } else {
            previo = aux;
            aux = aux->sig;
        }
    }
}

void ListaRango::insertarEnPosicion(int posicion, int valor) {
    if (posicion < 0 || posicion > cant) return;

    Nodo* nuevo = new Nodo(posicion);
    nuevo->valor = valor;
    nuevo->sig = nullptr;

    if (posicion == 0) {
        nuevo->sig = inicio;
        inicio = nuevo;
        cant++;
        return;
    }

    Nodo* aux = inicio;
    for (int i = 0; i < posicion - 1; i++) {
        aux = aux->sig;
    }

    nuevo->sig = aux->sig;
    aux->sig = nuevo;
    cant++;
}


bool ListaRango::eliminarEnPosicion(int posicion) {
    if (inicio == nullptr || posicion < 0 || posicion >= cant) return false;

    Nodo* aux = inicio;
    Nodo* previo = nullptr;
    int i = 0;

    while (i < posicion) {
        previo = aux;
        aux = aux->sig;
        i++;
    }

    if (previo == nullptr) {
        inicio = aux->sig;
    } else {
        previo->sig = aux->sig;
    }

    delete aux;
    cant--;

    return true;
}

int ListaRango::obtenerEnPosicion(int posicion) {
    if (inicio == nullptr || posicion < 0 || posicion >= cant) return -1;

    Nodo* aux = inicio;
    int i = 0;

    while (i < posicion) {
        aux = aux->sig;
        i++;
    }

    return aux->valor;
}