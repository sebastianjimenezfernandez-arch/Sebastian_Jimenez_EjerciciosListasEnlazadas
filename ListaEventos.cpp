//
// Created by gseba on 21/1/2026.
//

#include "ListaEventos.h"

ListaEventos::ListaEventos() {
    primero = nullptr;
    cantidad = 0;
}

ListaEventos::~ListaEventos() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->evento;
        delete aux;
    }
}

bool ListaEventos::vacia() const {
    return primero == nullptr;
}

int ListaEventos::getCantidad() const {
    return cantidad;
}

string ListaEventos::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->evento->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaEventos::crearEvento(Evento* e) {
    Nodo* nuevo = new Nodo(e);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Evento* ListaEventos::buscarEvento(string id) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->evento->getId() == id)
            return aux->evento;
        aux = aux->siguiente;
    }
    return nullptr;
}