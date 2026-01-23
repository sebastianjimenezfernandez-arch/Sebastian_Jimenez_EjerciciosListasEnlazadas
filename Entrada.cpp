//
// Created by gseba on 21/1/2026.
//

#include "Entrada.h"

Entrada::Entrada(int numero, string idEvento, string cliente, string fechaVenta, double precioPagado) {
    this->numero = numero;
    this->idEvento = idEvento;
    this->cliente = cliente;
    this->fechaVenta = fechaVenta;
    this->precioPagado = precioPagado;
}

string Entrada::toString() const {
    stringstream ss;
    ss << "Numero: " << numero << endl;
    ss << "ID Evento: " << idEvento << endl;
    ss << "Cliente: " << cliente << endl;
    ss << "Fecha Venta: " << fechaVenta << endl;
    ss << "Precio Pagado: " << precioPagado << endl;
    return ss.str();
}

int Entrada::getNumero() {
    return numero;
}

string Entrada::getIdEvento() {
    return idEvento;
}

string Entrada::getCliente() {
    return cliente;
}

string Entrada::getFechaVenta() {
    return fechaVenta;
}

double Entrada::getPrecioPagado() {
    return precioPagado;
}