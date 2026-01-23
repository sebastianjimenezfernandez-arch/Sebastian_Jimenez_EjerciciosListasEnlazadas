//
// Created by gseba on 21/1/2026.
//

#include "ListaFacturas2.h"

ListaFacturas2::ListaFacturas2() {
    primero = nullptr;
    cantidad = 0;
}

ListaFacturas2::~ListaFacturas2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->factura;
        delete aux;
    }
}

bool ListaFacturas2::vacia() const {
    return primero == nullptr;
}

int ListaFacturas2::getCantidad() const {
    return cantidad;
}

string ListaFacturas2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->factura->toString();

        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaFacturas2::agregarFactura(Factura2* f) {
    Nodo* nuevo = new Nodo(f);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Factura2* ListaFacturas2::buscarPorNumero(int numero) {
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->factura->getNumero() == numero)
            return aux->factura;
        aux = aux->siguiente;
    }
    return nullptr;
}

double ListaFacturas2::totalFacturado() {
    double total = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        total += aux->factura->getTotal();
        aux = aux->siguiente;
    }
    return total;
}

double ListaFacturas2::totalPorCliente(string cliente) {
    double total = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->factura->getCliente() == cliente)
            total += aux->factura->getTotal();
        aux = aux->siguiente;
    }
    return total;
}

int ListaFacturas2::contarFacturasPorCliente(string cliente) {
    int cont = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->factura->getCliente() == cliente)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

Factura2* ListaFacturas2::facturaMayor() {
    if (!primero) return nullptr;

    Nodo* aux = primero;
    Factura2* mayor = aux->factura;

    while (aux != nullptr) {
        if (aux->factura->getTotal() > mayor->getTotal())
            mayor = aux->factura;
        aux = aux->siguiente;
    }
    return mayor;
}

double ListaFacturas2::promedioFacturacion() {
    if (cantidad == 0) return 0.0;
    return totalFacturado() / cantidad;
}

ListaFacturas2* ListaFacturas2::facturasPorFecha(string fecha) {
    ListaFacturas2* lista = new ListaFacturas2();
    Nodo* aux = primero;

    while (aux != nullptr) {
        if (aux->factura->getFecha() == fecha)
            lista->agregarFactura(aux->factura);
        aux = aux->siguiente;
    }
    return lista;
}