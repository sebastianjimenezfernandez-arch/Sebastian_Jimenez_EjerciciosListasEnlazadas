//
// Created by gseba on 21/1/2026.
//

#include "ListaHistorial.h"

ListaHistorial::ListaHistorial() {
    primero = nullptr;
    historial = nullptr;
}

ListaHistorial::~ListaHistorial() {
    limpiarHistorial();
    
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
}

void ListaHistorial::agregar(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = primero;
    primero = nuevo;
    
    Nodo* h = new Nodo(valor);
    h->siguiente = historial;
    historial = h;
}

string ListaHistorial::toString() const {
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

bool ListaHistorial::vacia() const {
    return primero == nullptr;
}

void ListaHistorial::deshacer() {
    if (!historial || !primero) {
        return;
    }
    
    Nodo* aux = primero;
    primero = primero->siguiente;
    delete aux;
}

void ListaHistorial::rehacer() {
    if (!historial) {
        return;
    }
    
    Nodo* nuevo = new Nodo(historial->dato);
    nuevo->siguiente = primero;
    primero = nuevo;
}

int ListaHistorial::historialDisponible() {
    int c = 0;
    Nodo* aux = historial;
    
    while (aux != nullptr) {
        c++;
        aux = aux->siguiente;
    }
    return c;
}

void ListaHistorial::limpiarHistorial() {
    while (historial != nullptr) {
        Nodo* aux = historial;
        historial = historial->siguiente;
        delete aux;
    }
}