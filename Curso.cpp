//
// Created by gseba on 21/1/2026.
//

#include "Curso.h"

Curso::Curso() {
    this->codigo = " ";
    this->nombre = " ";
    this->creditos = 0;
    this->profesor = " ";
}

Curso::Curso(string pC, string pN, int pCr, string pP) {
    this ->codigo = pC;
    this ->nombre = pN;
    this -> creditos = pCr;
    this -> profesor = pP;
}

string Curso::getCodigo() const {
    return codigo;
}

string Curso::getNombre() const {
    return nombre;
}

int Curso::getCreditos() const {
    return creditos;
}

string Curso::getProfesor() const {
    return profesor;
}