//
// Created by gseba on 20/1/2026.
//

#include "ListaBusqueda.h"

ListaBusqueda::ListaBusqueda(){
    primero=nullptr;
    cantidad = 0;
}

ListaBusqueda::~ListaBusqueda() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

bool ListaBusqueda::vacia() const {
    return primero == nullptr;
}

void ListaBusqueda::agregarFinal(int valor) {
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

string ListaBusqueda::toString() const {
    if (vacia()) return "Lista vacia";
    stringstream ss;
    Nodo* aux = primero;
    while (aux != nullptr) {
        ss << aux->dato << (aux->siguiente ? " " : "");
        aux = aux->siguiente;
    }
    return ss.str();
}

bool ListaBusqueda::buscar(int valor) const {
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato == valor) return true;
        aux = aux->siguiente;
    }
    return false;
}

int ListaBusqueda::contarApariciones(int valor) const {
    int contador = 0;

    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->dato == valor) contador++;
        aux = aux->siguiente;
    }
    return contador;
}

int ListaBusqueda::obtenerPosicion(int valor) const {
    int index = 0;

    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->dato == valor) return index;
        aux = aux->siguiente;
        index++;
    }
    return -1;
}



bool ListaBusqueda::eliminarPorValor(int valor) {
    if (vacia()) return false;

    if (primero->dato == valor) {
        Nodo* kill = primero;
        primero = primero->siguiente;
        delete kill;
        cantidad--;

        return true;
    }

    Nodo* anterior = primero;
    while (anterior->siguiente != nullptr && anterior->siguiente->dato != valor) {
        anterior = anterior->siguiente;
    }

    if (anterior->siguiente != nullptr) {
        Nodo* eliminar = anterior->siguiente;
        anterior->siguiente = eliminar->siguiente;
        delete eliminar;
        cantidad--;

        return true;
    }

    return false;
}

int ListaBusqueda::eliminarTodasOcurrencias(int valor) {
    int eliminados = 0;
    while (eliminarPorValor(valor)) {
        eliminados++;
    }
    return eliminados;
}