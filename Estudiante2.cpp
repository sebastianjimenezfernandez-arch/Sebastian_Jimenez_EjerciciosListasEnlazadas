//
// Created by gseba on 21/1/2026.
//

#include "Estudiante2.h"

Estudiante2::Estudiante2(string carnet, string nombre, int edad, double promedio, string carrera, int semestre) {
    this->carnet = carnet;
    this->nombre = nombre;
    this->edad = edad;
    this->promedio = promedio;
    this->carrera = carrera;
    this->semestre = semestre;
}

string Estudiante2::toString() const {
    stringstream ss;
    ss << "Carnet: " << carnet << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Edad: " << edad << endl;
    ss << "Promedio: " << promedio << endl;
    ss << "Carrera: " << carrera << endl;
    ss << "Semestre: " << semestre << endl;
    return ss.str();
}

string Estudiante2::getCarnet() {
    return carnet;
}

string Estudiante2::getNombre() {
    return nombre;
}

int Estudiante2::getEdad() {
    return edad;
}

double Estudiante2::getPromedio() {
    return promedio;
}

string Estudiante2::getCarrera() {
    return carrera;
}

int Estudiante2::getSemestre() {
    return semestre;
}

void Estudiante2::setPromedio(double promedio) {
    this->promedio = promedio;
}