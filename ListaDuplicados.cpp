//
// Created by gseba on 20/1/2026.
//

#include "ListaDuplicados.h"

ListaDuplicados::ListaDuplicados() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaDuplicados::~ListaDuplicados() {
    Nodo* aux = inicio;

    while(aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

string ListaDuplicados::toString() const {
    if (inicio == nullptr) return "Lista vacia";

    stringstream ss;
    Nodo* aux = inicio;
    while (aux != nullptr) {
        ss << aux->elemento << (aux->siguiente ? ", " : "");
        aux = aux->siguiente;
    }
    return ss.str();
}

void ListaDuplicados::agregarFinal(int c) {
    Nodo* nuevo = new Nodo(c);
    if (inicio == nullptr) {
        inicio = nuevo;
    } else {
        Nodo* aux = inicio;
        while (aux->siguiente != nullptr) aux = aux->siguiente;
        aux->siguiente = nuevo;
    }
    cant++;
}

bool ListaDuplicados::tieneDuplicados() {
    for (Nodo* i = inicio; i != nullptr; i = i->siguiente) {
        for (Nodo* j = i->siguiente; j != nullptr; j = j->siguiente) {
            if (i-> elemento == j-> elemento) {
                return true;
            }
        }
    }

    return false;
}

void ListaDuplicados::eliminarDuplicados() {
    Nodo* actual = inicio;

    while(actual != nullptr) {
        Nodo* previo = actual;
        Nodo* aux = actual->siguiente;

        while(aux != nullptr) {
            if (aux-> elemento == actual -> elemento) {
                previo -> siguiente = aux->siguiente;
                delete aux;
                aux = previo->siguiente;
            } else {
                previo = aux;
                aux = aux->siguiente;
            }
        }
        actual = actual->siguiente;
    }
}

int ListaDuplicados::contarUnicos() {
    int contador = 0;

    for (Nodo* i = inicio; i != nullptr; i = i->siguiente) {
        bool repetido = false;

        for (Nodo* j = inicio; j != i; j = j->siguiente) {
            if (j->elemento == i->elemento) {
                repetido = true;
                break;
            }
        }

        if (!repetido) {
            contador++;
        }
    }

    return contador;
}

ListaDuplicados * ListaDuplicados::obtenerUnicos() {
    ListaDuplicados* lista = new ListaDuplicados();

    for (Nodo* i = inicio; i != nullptr; i = i->siguiente) {
        bool repetido = false;

        for (Nodo* j = inicio; j != i; j = j->siguiente) {
            if (j->elemento == i->elemento) {
                repetido = true;
                break;
            }
        }

        if (!repetido) {
            Nodo* nuevo = new Nodo(cant);
            nuevo->elemento = i->elemento;
            nuevo->siguiente = nullptr;

            if (lista->inicio == nullptr) {
                lista->inicio = nuevo;
                fin = nuevo;
            } else {
                fin->siguiente = nuevo;
                fin = nuevo;
            }
        }
    }

    return lista;
}