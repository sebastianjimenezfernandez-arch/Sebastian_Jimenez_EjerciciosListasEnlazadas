//
// Created by gseba on 20/1/2026.
//

#include "Persona.h"

Persona::Persona(string nombre, int edad, string genero) {
    this->nombre = nombre;
    this->edad = edad;
    this->genero = genero;
}

string Persona::getNombre() {
    return nombre;
}

int Persona::getEdad() {
    return edad;
}

string Persona::getGenero() {
    return genero;
}

string Persona::toString() const {
    stringstream ss;
    ss << "Nombre: " << nombre << ", Edad: " << edad << ", Genero: " << genero << endl;
    return ss.str();
}