//
// Created by gseba on 21/1/2026.
//

#include "Evento.h"

Evento::Evento(string id, string nombre, string fecha, string lugar, int capacidad, double precioEntrada) {
    this->id = id;
    this->nombre = nombre;
    this->fecha = fecha;
    this->lugar = lugar;
    this->capacidad = capacidad;
    this->precioEntrada = precioEntrada;
}

string Evento::toString() const {
    stringstream ss;
    ss << "ID: " << id << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Fecha: " << fecha << endl;
    ss << "Lugar: " << lugar << endl;
    ss << "Capacidad: " << capacidad << endl;
    ss << "Precio Entrada: " << precioEntrada << endl;
    return ss.str();
}

string Evento::getId() {
    return id;
}

string Evento::getNombre() {
    return nombre;
}

string Evento::getFecha() {
    return fecha;
}

string Evento::getLugar() {
    return lugar;
}

int Evento::getCapacidad() {
    return capacidad;
}

double Evento::getPrecioEntrada() {
    return precioEntrada;
}