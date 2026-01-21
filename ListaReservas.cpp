//
// Created by gseba on 21/1/2026.
//

#include "ListaReservas.h"

ListaReservas::ListaReservas(){
    primero = ultimo = nullptr;
    cant = 0;
}

ListaReservas::~ListaReservas() {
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

string ListaReservas::toString() const{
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

void ListaReservas::agregarReserva(Reserva* r){
    Nodo* n = new Nodo(r);
    if(!primero) primero = ultimo = n;
    else{
        ultimo->siguiente = n;
        ultimo = n;
    }
    cant++;
}

Reserva* ListaReservas::buscarPorId(int id){
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getId() == id)
            return aux->valor;
        aux = aux->siguiente;
    }
    return nullptr;
}

int ListaReservas::contarPorEstado(string estado){
    int c = 0;
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getEstado() == estado)
            c++;
        aux = aux->siguiente;
    }
    return c;
}

double ListaReservas::montoTotalReservas(){
    double suma = 0;
    Nodo* aux = primero;
    while(aux){
        suma += aux->valor->getMonto();
        aux = aux->siguiente;
    }
    return suma;
}

bool ListaReservas::cambiarEstado(int id,string nuevoEstado){
    Reserva* r = buscarPorId(id);
    if(r){
        r->setEstado(nuevoEstado);
        return true;
    }
    return false;
}

ListaReservas* ListaReservas::reservasPorCliente(string cliente){
    ListaReservas* nueva = new ListaReservas();
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getCliente() == cliente)
            nueva->agregarReserva(aux->valor);
        aux = aux->siguiente;
    }
    return nueva;
}

int ListaReservas::contarConfirmadas(){
    return contarPorEstado("confirmada");
}