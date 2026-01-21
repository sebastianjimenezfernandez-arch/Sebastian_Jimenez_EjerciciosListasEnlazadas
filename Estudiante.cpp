//
// Created by gseba on 20/1/2026.
//

#include "Estudiante.h"

Estudiante::Estudiante(string nombre, string carnet, double promedio) {
    this->nombre = nombre;
    this->carnet = carnet;
    this->promedio = promedio;
}

string Estudiante::getNombre() {
    return nombre;
}

string Estudiante::getCarnet() {
    return carnet;
}

double Estudiante::getPromedio() {
    return promedio;
}

void Estudiante::setPromedio(double promedio) {
    this->promedio = promedio;
}

string Estudiante::toString() const {
    stringstream ss;
    ss << "Nombre: " << nombre << ", carnet: " << carnet << ", promedio: " << promedio << endl;
    return ss.str();
}