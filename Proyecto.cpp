//
// Created by gseba on 21/1/2026.
//

#include "Proyecto.h"

Proyecto::Proyecto(string codigo, string nombre, string fechaInicio, string fechaFin) {
    this->codigo = codigo;
    this->nombre = nombre;
    this->fechaInicio = fechaInicio;
    this->fechaFin = fechaFin;
    listaTareas = nullptr;
}

Proyecto::~Proyecto() {
    while (listaTareas != nullptr) {
        Nodo* aux = listaTareas;
        listaTareas = listaTareas->siguiente;
        delete aux->tarea;
        delete aux;
    }
}

string Proyecto::toString() const {
    stringstream ss;
    ss << "Codigo: " << codigo << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Fecha Inicio: " << fechaInicio << endl;
    ss << "Fecha Fin: " << fechaFin << endl;
    ss << "Tareas:" << endl;
    
    Nodo* aux = listaTareas;
    while (aux != nullptr) {
        ss << "  - " << aux->tarea->getDescripcion() << " (" << aux->tarea->getEstado() << ")" << endl;
        aux = aux->siguiente;
    }
    
    return ss.str();
}

string Proyecto::getCodigo() {
    return codigo;
}

string Proyecto::getNombre() {
    return nombre;
}

string Proyecto::getFechaInicio() {
    return fechaInicio;
}

string Proyecto::getFechaFin() {
    return fechaFin;
}

void Proyecto::agregarTarea(Tarea* t) {
    Nodo* nuevo = new Nodo(t);
    nuevo->siguiente = listaTareas;
    listaTareas = nuevo;
}

int Proyecto::contarTareas() {
    int cont = 0;
    Nodo* aux = listaTareas;
    
    while (aux != nullptr) {
        cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int Proyecto::contarTareasPorEstado(string estado) {
    int cont = 0;
    Nodo* aux = listaTareas;
    
    while (aux != nullptr) {
        if (aux->tarea->getEstado() == estado)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int Proyecto::contarTareasPorResponsable(string responsable) {
    int cont = 0;
    Nodo* aux = listaTareas;
    
    while (aux != nullptr) {
        if (aux->tarea->getResponsable() == responsable)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

bool Proyecto::completarTarea(int idTarea) {
    Nodo* aux = listaTareas;
    
    while (aux != nullptr) {
        if (aux->tarea->getId() == idTarea) {
            aux->tarea->setEstado("completada");
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}