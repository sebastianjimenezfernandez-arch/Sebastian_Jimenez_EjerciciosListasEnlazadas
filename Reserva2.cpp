//
// Created by gseba on 21/1/2026.
//

#include "Reserva2.h"

Reserva2::Reserva2(int id, string cliente, string fechaEntrada, string fechaSalida, int habitacion, double monto, string estado) {
    this->id = id;
    this->cliente = cliente;
    this->fechaEntrada = fechaEntrada;
    this->fechaSalida = fechaSalida;
    this->habitacion = habitacion;
    this->monto = monto;
    this->estado = estado;
}

string Reserva2::toString() const {
    stringstream ss;
    ss << "ID: " << id << endl;
    ss << "Cliente: " << cliente << endl;
    ss << "Fecha Entrada: " << fechaEntrada << endl;
    ss << "Fecha Salida: " << fechaSalida << endl;
    ss << "Habitacion: " << habitacion << endl;
    ss << "Monto: " << monto << endl;
    ss << "Estado: " << estado << endl;
    return ss.str();
}

int Reserva2::getId() {
    return id;
}

string Reserva2::getCliente() {
    return cliente;
}

string Reserva2::getFechaEntrada() {
    return fechaEntrada;
}

string Reserva2::getFechaSalida() {
    return fechaSalida;
}

int Reserva2::getHabitacion() {
    return habitacion;
}

double Reserva2::getMonto() {
    return monto;
}

string Reserva2::getEstado() {
    return estado;
}

void Reserva2::setEstado(string estado) {
    this->estado = estado;
}