//
// Created by gseba on 21/1/2026.
//

#include "Factura2.h"

Factura2::Factura2(int numero, string cliente, string fecha) {
    this->numero = numero;
    this->cliente = cliente;
    this->fecha = fecha;
    this->listaLineas = nullptr;
    this->total = 0;
}

Factura2::~Factura2() {
    while (listaLineas != nullptr) {
        Nodo* aux = listaLineas;
        listaLineas = listaLineas->siguiente;
        delete aux->linea;
        delete aux;
    }
}

string Factura2::toString() const {
    stringstream ss;
    ss << "Factura #" << numero << endl;
    ss << "Cliente: " << cliente << endl;
    ss << "Fecha: " << fecha << endl;
    ss << "Lineas:" << endl;
    
    Nodo* aux = listaLineas;
    while (aux != nullptr) {
        ss << "  " << aux->linea->toString() << endl;
        aux = aux->siguiente;
    }
    
    ss << "Total: " << total << endl;
    return ss.str();
}

void Factura2::agregarLinea(LineaFactura* linea) {
    Nodo* nuevo = new Nodo(linea);
    nuevo->siguiente = listaLineas;
    listaLineas = nuevo;
    total += linea->getSubtotal();
}

int Factura2::getNumero() {
    return numero;
}

string Factura2::getCliente() {
    return cliente;
}

string Factura2::getFecha() {
    return fecha;
}

double Factura2::getTotal() {
    return total;
}