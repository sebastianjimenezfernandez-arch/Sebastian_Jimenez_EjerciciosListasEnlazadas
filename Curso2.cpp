//
// Created by gseba on 21/1/2026.
//

#include "Curso2.h"

Curso2::Curso2(string codigo, string nombre, int creditos, string profesor, string horario, string aula) {
    this->codigo = codigo;
    this->nombre = nombre;
    this->creditos = creditos;
    this->profesor = profesor;
    this->horario = horario;
    this->aula = aula;
}

string Curso2::toString() const {
    stringstream ss;
    ss << "Codigo: " << codigo << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Creditos: " << creditos << endl;
    ss << "Profesor: " << profesor << endl;
    ss << "Horario: " << horario << endl;
    ss << "Aula: " << aula << endl;
    return ss.str();
}

string Curso2::getCodigo() {
    return codigo;
}

string Curso2::getNombre() {
    return nombre;
}

int Curso2::getCreditos() {
    return creditos;
}

string Curso2::getProfesor() {
    return profesor;
}

string Curso2::getHorario() {
    return horario;
}

string Curso2::getAula() {
    return aula;
}