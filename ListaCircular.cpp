//
// Created by gseba on 21/1/2026.
//

#include "ListaCircular.h"

ListaCircular::ListaCircular() {
    primero = nullptr;
}

ListaCircular::~ListaCircular() {
    if (primero == nullptr) {
        return;
    }

    Nodo* actual = primero->siguiente;
    while (actual != primero) {
        Nodo* aux = actual;
        actual = actual->siguiente;
        delete aux;
    }
    delete primero;
    primero = nullptr;
}

void ListaCircular::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);

    if (primero == nullptr) {
        primero = nuevo;
        nuevo->siguiente = primero;
        return;
    }

    Nodo* actual = primero;
    while (actual->siguiente != primero) {
        actual = actual->siguiente;
    }

    actual->siguiente = nuevo;
    nuevo->siguiente = primero;
}

bool ListaCircular::eliminar(int valor) {
    if (primero == nullptr) {
        return false;
    }

    Nodo* actual = primero;
    Nodo* anterior = nullptr;

    do {
        if (actual->dato == valor) {
            if (actual == primero) {
                if (primero->siguiente == primero) {
                    delete primero;
                    primero = nullptr;
                    return true;
                }

                Nodo* ultimo = primero;
                while (ultimo->siguiente != primero) {
                    ultimo = ultimo->siguiente;
                }

                primero = primero->siguiente;
                ultimo->siguiente = primero;
                delete actual;
                return true;
            }

            anterior->siguiente = actual->siguiente;
            delete actual;
            return true;
        }

        anterior = actual;
        actual = actual->siguiente;

    } while (actual != primero);

    return false;
}

bool ListaCircular::buscar(int valor) {
    if (primero == nullptr) {
        return false;
    }

    Nodo* actual = primero;
    do {
        if (actual->dato == valor) {
            return true;
        }
        actual = actual->siguiente;
    } while (actual != primero);

    return false;
}

int ListaCircular::contarElementos() {
    if (primero == nullptr) {
        return 0;
    }

    int contador = 0;
    Nodo* actual = primero;

    do {
        contador++;
        actual = actual->siguiente;
    } while (actual != primero);

    return contador;
}

void ListaCircular::recorrerCompleto() {
    if (primero == nullptr) {
        return;
    }

    Nodo* actual = primero;
    do {
        actual = actual->siguiente;
    } while (actual != primero);
}

string ListaCircular::toString() const {
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    do {
        ss << aux->dato;
        aux = aux->siguiente;

        if (aux != primero)
            ss << " -> ";
    } while (aux != primero);

    ss << " (circular)";

    return ss.str();
}

bool ListaCircular::vacia() const {
    return primero == nullptr;
}