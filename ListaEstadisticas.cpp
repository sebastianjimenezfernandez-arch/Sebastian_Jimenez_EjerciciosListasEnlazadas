//
// Created by gseba on 21/1/2026.
//

#include "ListaEstadisticas.h"
#include <cmath>

ListaEstadisticas::ListaEstadisticas() {
    primero = nullptr;
}

ListaEstadisticas::~ListaEstadisticas() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

void ListaEstadisticas::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = primero;
    primero = nuevo;
}

bool ListaEstadisticas::vacia() const {
    return primero == nullptr;
}

string ListaEstadisticas::toString() const {
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->dato;

        if (aux->siguiente != nullptr)
            ss << " ";

        aux = aux->siguiente;
    }

    return ss.str();
}

int ListaEstadisticas::rango() {
    if (!primero) {
        return 0;
    }

    int min = primero->dato;
    int max = primero->dato;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->dato < min) {
            min = aux->dato;
        }
        if (aux->dato > max) {
            max = aux->dato;
        }
        aux = aux->siguiente;
    }
    return max - min;
}

int ListaEstadisticas::moda() {
    int moda = primero->dato;
    int maxFrecuencia = 0;

    Nodo* i = primero;
    while (i != nullptr) {
        int frecuencia = 0;
        Nodo* j = primero;

        while (j != nullptr) {
            if (i->dato == j->dato) {
                frecuencia++;
            }
            j = j->siguiente;
        }

        if (frecuencia > maxFrecuencia) {
            maxFrecuencia = frecuencia;
            moda = i->dato;
        }
        i = i->siguiente;
    }
    return moda;
}

double ListaEstadisticas::mediana() {
    int n = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        n++;
        aux = aux->siguiente;
    }

    if (n == 0) {
        return 0.0;
    }

    int mitad = n / 2;
    aux = primero;

    for (int i = 0; i < mitad; i++) {
        aux = aux->siguiente;
    }

    return (double)aux->dato;
}

double ListaEstadisticas::desviacionEstandar() {
    int n = 0;
    double suma = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        suma += aux->dato;
        n++;
        aux = aux->siguiente;
    }

    if (n == 0) {
        return 0.0;
    }

    double media = suma / n;
    double acumulado = 0;
    aux = primero;

    while (aux != nullptr) {
        acumulado += pow(aux->dato - media, 2);
        aux = aux->siguiente;
    }

    return sqrt(acumulado / n);
}

ListaEstadisticas* ListaEstadisticas::obtenerTopN(int n) {
    ListaEstadisticas* nueva = new ListaEstadisticas();
    Nodo* aux = primero;

    while (aux != nullptr && n > 0) {
        nueva->agregar(aux->dato);
        aux = aux->siguiente;
        n--;
    }
    return nueva;
}