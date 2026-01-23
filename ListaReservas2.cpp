//
// Created by gseba on 21/1/2026.
//

#include "ListaReservas2.h"

ListaReservas2::ListaReservas2() {
    primero = nullptr;
    cantidad = 0;
}

ListaReservas2::~ListaReservas2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->reserva;
        delete aux;
    }
}

bool ListaReservas2::vacia() const {
    return primero == nullptr;
}

int ListaReservas2::getCantidad() const {
    return cantidad;
}

string ListaReservas2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->reserva->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaReservas2::crearReserva(Reserva2* r) {
    Nodo* nuevo = new Nodo(r);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

bool ListaReservas2::cancelarReserva(int id) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getId() == id) {
            aux->reserva->setEstado("cancelada");
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}

bool ListaReservas2::confirmarReserva(int id) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getId() == id) {
            aux->reserva->setEstado("confirmada");
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}

double ListaReservas2::ingresosTotales() {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getEstado() == "confirmada")
            total += aux->reserva->getMonto();
        aux = aux->siguiente;
    }
    return total;
}

int ListaReservas2::contarReservasActivas() {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getEstado() == "confirmada")
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

ListaReservas2* ListaReservas2::reservasPorCliente(string cliente) {
    ListaReservas2* lista = new ListaReservas2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getCliente() == cliente)
            lista->crearReserva(aux->reserva);
        aux = aux->siguiente;
    }
    return lista;
}

ListaReservas2* ListaReservas2::reservasPorFecha(string fecha) {
    ListaReservas2* lista = new ListaReservas2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->reserva->getFechaEntrada() == fecha)
            lista->crearReserva(aux->reserva);
        aux = aux->siguiente;
    }
    return lista;
}

Reserva2* ListaReservas2::reservaConMayorMonto() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Reserva2* mayor = aux->reserva;
    
    while (aux != nullptr) {
        if (aux->reserva->getMonto() > mayor->getMonto())
            mayor = aux->reserva;
        aux = aux->siguiente;
    }
    return mayor;
}