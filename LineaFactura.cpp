//
// Created by gseba on 21/1/2026.
//

#include "LineaFactura.h"

LineaFactura::LineaFactura(string producto, int cantidad, double precioUnitario) {
    this->producto = producto;
    this->cantidad = cantidad;
    this->precioUnitario = precioUnitario;
    this->subtotal = cantidad * precioUnitario;
}

string LineaFactura::toString() const {
    stringstream ss;
    ss << producto << " x" << cantidad << " @ " << precioUnitario << " = " << subtotal;
    return ss.str();
}

string LineaFactura::getProducto() {
    return producto;
}

int LineaFactura::getCantidad() {
    return cantidad;
}

double LineaFactura::getPrecioUnitario() {
    return precioUnitario;
}

double LineaFactura::getSubtotal() {
    return subtotal;
}