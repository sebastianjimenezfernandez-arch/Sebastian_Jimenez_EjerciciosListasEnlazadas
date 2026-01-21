//
// Created by gseba on 20/1/2026.
//

#include "ListaPersonas.h"

ListaPersonas::ListaPersonas() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaPersonas::~ListaPersonas() {
    Nodo* aux = inicio;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;
        delete paraBorrar->persona;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
}

string ListaPersonas::toString() const {

    if (inicio == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        ss << aux->persona->toString();

        if (aux->siguiente != nullptr)
            ss << " | ";

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaPersonas::agregarPersona(Persona *persona) {
    Nodo* nuevoNodo = new Nodo(persona);
    nuevoNodo->siguiente = nullptr;

    if (inicio == nullptr) {
        inicio = fin = nuevoNodo;
    } else {
        fin->siguiente = nuevoNodo;
        fin = nuevoNodo;
    }

    cant++;
}

Persona* ListaPersonas::buscarPorNombre(string nombre) {
    Persona* personaBuscada = nullptr;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        if (aux->persona->getNombre() == nombre) {
            personaBuscada = aux ->persona;
        }
        aux = aux->siguiente;
    }

    return personaBuscada;
}

int ListaPersonas::contarPorGenero(string genero) {
    int contador = 0;

    Nodo* aux = inicio;
    while (aux != nullptr) {
        if (aux->persona->getGenero() == genero) {
            contador++;
        }
        aux = aux->siguiente;
    }

    return contador;
}

double ListaPersonas::promedioEdades() {
    if (cant == 0) return 0;

    int suma = 0;
    Nodo* aux = inicio;
    while (aux != nullptr) {
        suma += aux->persona->getEdad();
        aux = aux->siguiente;
    }

    return (double)suma / cant;
}

Persona* ListaPersonas::personaMasJoven() {
    if (inicio == nullptr) {
        return nullptr;
    }

    Persona* personaJoven = inicio->persona;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        if (aux->persona->getEdad() < personaJoven->getEdad()) {
            personaJoven = aux->persona;
        }
        aux = aux->siguiente;
    }

    return personaJoven;

}

Persona* ListaPersonas::personaMasVieja() {
    if (inicio == nullptr) {
        return nullptr;
    }

    Persona* personaVieja = inicio->persona;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        if (aux->persona->getEdad() > personaVieja->getEdad()) {
            personaVieja = aux->persona;
        }
        aux = aux->siguiente;
    }

    return personaVieja;
}

int ListaPersonas::contarMayoresDe(int edad) {
    int contador = 0;

    Nodo* aux = inicio;
    while (aux != nullptr) {
        if (aux->persona->getEdad() > edad) {
            contador++;
        }
        aux = aux->siguiente;
    }

    return contador;
}