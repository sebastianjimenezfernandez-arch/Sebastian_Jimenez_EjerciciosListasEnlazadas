//
// Created by gseba on 21/1/2026.
//

#include "Transaccion.h"

Transaccion::Transaccion() {
    id = 0;
    tipo = "";
    monto = 0.0;
    fecha = "";
}

Transaccion::Transaccion(int i, string t, double m, string f) {
    id = i;
    tipo = t;
    monto = m;
    fecha = f;
}

int Transaccion::getId() const {
    return id;
}

string Transaccion::getTipo() const {
    return tipo;
}

double Transaccion::getMonto() const {
    return monto;
}

string Transaccion::getFecha() const {
    return fecha;
}