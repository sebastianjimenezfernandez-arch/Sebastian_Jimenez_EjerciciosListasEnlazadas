//
// Created by gseba on 21/1/2026.
//

#include "ListaEntradas.h"

ListaEntradas::ListaEntradas() {
    primero = nullptr;
    cantidad = 0;
}

ListaEntradas::~ListaEntradas() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->entrada;
        delete aux;
    }
}

bool ListaEntradas::vacia() const {
    return primero == nullptr;
}

int ListaEntradas::getCantidad() const {
    return cantidad;
}

string ListaEntradas::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->entrada->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

bool ListaEntradas::venderEntrada(string idEvento, Entrada* ent, ListaEventos* eventos) {
    Evento* e = eventos->buscarEvento(idEvento);
    
    if (e == nullptr)
        return false;
    
    if (entradasVendidas(idEvento) >= e->getCapacidad())
        return false;
    
    Nodo* nuevo = new Nodo(ent);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
    
    return true;
}

int ListaEntradas::entradasVendidas(string idEvento) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->entrada->getIdEvento() == idEvento)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int ListaEntradas::entradasDisponibles(string idEvento, ListaEventos* eventos) {
    Evento* e = eventos->buscarEvento(idEvento);
    
    if (e == nullptr)
        return 0;
    
    return e->getCapacidad() - entradasVendidas(idEvento);
}

double ListaEntradas::ingresosTotales() {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->entrada->getPrecioPagado();
        aux = aux->siguiente;
    }
    return total;
}

double ListaEntradas::ingresosPorEvento(string idEvento) {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->entrada->getIdEvento() == idEvento)
            total += aux->entrada->getPrecioPagado();
        aux = aux->siguiente;
    }
    return total;
}

Evento* ListaEntradas::eventoMasVendido(ListaEventos* eventos) {
    if (eventos->vacia())
        return nullptr;
    
    Evento* masVendido = nullptr;
    int maxVendidas = -1;
    
    Nodo* aux = primero;
    while (aux != nullptr) {
        string idEvento = aux->entrada->getIdEvento();
        int vendidas = entradasVendidas(idEvento);
        
        if (vendidas > maxVendidas) {
            maxVendidas = vendidas;
            masVendido = eventos->buscarEvento(idEvento);
        }
        aux = aux->siguiente;
    }
    return masVendido;
}

ListaEntradas* ListaEntradas::entradasPorCliente(string cliente) {
    ListaEntradas* lista = new ListaEntradas();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->entrada->getCliente() == cliente)
            lista->venderEntrada(aux->entrada->getIdEvento(), aux->entrada, nullptr);
        aux = aux->siguiente;
    }
    return lista;
}

bool ListaEntradas::cancelarEntrada(int numeroEntrada) {
    Nodo* actual = primero;
    Nodo* anterior = nullptr;
    
    while (actual != nullptr) {
        if (actual->entrada->getNumero() == numeroEntrada) {
            if (anterior == nullptr) {
                primero = actual->siguiente;
            } else {
                anterior->siguiente = actual->siguiente;
            }
            
            delete actual->entrada;
            delete actual;
            cantidad--;
            return true;
        }
        
        anterior = actual;
        actual = actual->siguiente;
    }
    return false;
}