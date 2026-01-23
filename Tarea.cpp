//
// Created by gseba on 21/1/2026.
//

#include "Tarea.h"

Tarea::Tarea(int id, string descripcion, string estado, string responsable, string fechaLimite, int prioridad) {
    this->id = id;
    this->descripcion = descripcion;
    this->estado = estado;
    this->responsable = responsable;
    this->fechaLimite = fechaLimite;
    this->prioridad = prioridad;
}

string Tarea::toString() const {
    stringstream ss;
    ss << "ID: " << id << endl;
    ss << "Descripcion: " << descripcion << endl;
    ss << "Estado: " << estado << endl;
    ss << "Responsable: " << responsable << endl;
    ss << "Fecha Limite: " << fechaLimite << endl;
    ss << "Prioridad: " << prioridad << endl;
    return ss.str();
}

int Tarea::getId() {
    return id;
}

string Tarea::getDescripcion() {
    return descripcion;
}

string Tarea::getEstado() {
    return estado;
}

string Tarea::getResponsable() {
    return responsable;
}

string Tarea::getFechaLimite() {
    return fechaLimite;
}

int Tarea::getPrioridad() {
    return prioridad;
}

void Tarea::setEstado(string estado) {
    this->estado = estado;
}