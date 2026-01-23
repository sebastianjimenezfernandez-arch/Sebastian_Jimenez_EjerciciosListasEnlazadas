//
// Created by gseba on 21/1/2026.
//

#include "Transaccion2.h"

Transaccion2::Transaccion2(int id, string tipo, double monto, string fecha, string cuentaOrigen, string cuentaDestino) {
    this->id = id;
    this->tipo = tipo;
    this->monto = monto;
    this->fecha = fecha;
    this->cuentaOrigen = cuentaOrigen;
    this->cuentaDestino = cuentaDestino;
}

string Transaccion2::toString() const {
    stringstream ss;
    ss << "ID: " << id << endl;
    ss << "Tipo: " << tipo << endl;
    ss << "Monto: " << monto << endl;
    ss << "Fecha: " << fecha << endl;
    ss << "Cuenta Origen: " << cuentaOrigen << endl;
    ss << "Cuenta Destino: " << cuentaDestino << endl;
    return ss.str();
}

int Transaccion2::getId() {
    return id;
}

string Transaccion2::getTipo() {
    return tipo;
}

double Transaccion2::getMonto() {
    return monto;
}

string Transaccion2::getFecha() {
    return fecha;
}

string Transaccion2::getCuentaOrigen() {
    return cuentaOrigen;
}

string Transaccion2::getCuentaDestino() {
    return cuentaDestino;
}