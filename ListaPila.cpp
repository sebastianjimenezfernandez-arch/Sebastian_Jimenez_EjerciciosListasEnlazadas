//
// Created by gseba on 20/1/2026.
//

#include "ListaPila.h"

ListaPila::ListaPila(){
    tope = nullptr;
    cont = 0;
}

ListaPila::~ListaPila() {
    while (!estaVacia()) {
        pop();
    }
}
bool ListaPila::estaVacia() const {
    return tope == nullptr;
}

int ListaPila::tamano() const {
    return cont;
}
void ListaPila::push(int valor) {
    Nodo* nuevo = new Nodo(valor, tope);
    tope = nuevo;
    cont++;
}
int ListaPila::pop() {
    if (estaVacia()) {
        return -1;
    }

    Nodo* aux = tope;
    int valorX = aux->dato;

    tope = tope->siguiente;
    delete aux;
    cont--;

    return valorX;
}
int ListaPila::top() const {
    if (estaVacia()) {
        return -1;
    }
    return tope->dato;
}

string ListaPila::mostrarPila() const {
    stringstream ss;

    if (estaVacia()) {
        ss << "Pila Vacia" << endl;
    }

    Nodo* aux = tope;
    ss << "Tope: ";
    while (aux != nullptr) {
        ss << "[" << aux->dato << "]" << endl;
        if (aux->siguiente != nullptr) ss << " ";
        aux = aux->siguiente;
        return ss.str();
    }
}