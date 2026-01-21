//
// Created by gseba on 21/1/2026.
//

#include "ListaFacturas.h"

ListaFacturas::ListaFacturas(){
    primero = ultimo = nullptr;
    cant = 0;
}

ListaFacturas::~ListaFacturas() {
    Nodo* aux = primero;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;

        delete paraBorrar->valor;
        delete paraBorrar;
    }

    primero = nullptr;
    ultimo = nullptr;
}

string ListaFacturas::toString() const{
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor->toString();

        if (aux->siguiente != nullptr)
            ss << " | ";

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaFacturas::agregarFactura(Factura* f){
    Nodo* n = new Nodo(f);
    if(!primero) primero = ultimo = n;
    else{
        ultimo->siguiente = n;
        ultimo = n;
    }
    cant++;
}

Factura* ListaFacturas::buscarPorNumero(int numero){
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getNumero() == numero)
            return aux->valor;
        aux = aux->siguiente;
    }
    return nullptr;
}

double ListaFacturas::montoTotal(){
    double suma = 0;
    Nodo* aux = primero;
    while(aux){
        suma += aux->valor->getMonto();
        aux = aux->siguiente;
    }
    return suma;
}

double ListaFacturas::montoPromedio(){
    if(cant == 0) return 0;
    return montoTotal() / cant;
}

int ListaFacturas::contarPorCliente(string cliente){
    int c = 0;
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getCliente() == cliente)
            c++;
        aux = aux->siguiente;
    }
    return c;
}

Factura* ListaFacturas::facturaMayor(){
    if(!primero) return nullptr;
    Nodo* aux = primero;
    Factura* mayor = aux->valor;

    while(aux){
        if(aux->valor->getMonto() > mayor->getMonto())
            mayor = aux->valor;
        aux = aux->siguiente;
    }
    return mayor;
}

double ListaFacturas::totalPorCliente(string cliente){
    double suma = 0;
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getCliente() == cliente)
            suma += aux->valor->getMonto();
        aux = aux->siguiente;
    }
    return suma;
}