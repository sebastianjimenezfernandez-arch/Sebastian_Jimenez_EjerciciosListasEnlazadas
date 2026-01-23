//
// Created by gseba on 21/1/2026.
//

#include "ListaEstudiantes2.h"

ListaEstudiantes2::ListaEstudiantes2() {
    primero = nullptr;
    cantidad = 0;
}

ListaEstudiantes2::~ListaEstudiantes2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->estudiante;
        delete aux;
    }
}

bool ListaEstudiantes2::vacia() const {
    return primero == nullptr;
}

int ListaEstudiantes2::getCantidad() const {
    return cantidad;
}

string ListaEstudiantes2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->estudiante->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaEstudiantes2::agregarEstudiante(Estudiante2* e) {
    Nodo* nuevo = new Nodo(e);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Estudiante2* ListaEstudiantes2::buscarPorCarnet(string carnet) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->estudiante->getCarnet() == carnet)
            return aux->estudiante;
        aux = aux->siguiente;
    }
    return nullptr;
}

double ListaEstudiantes2::promedioGeneral() {
    if (primero == nullptr) return 0.0;
    
    double suma = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        suma += aux->estudiante->getPromedio();
        aux = aux->siguiente;
    }
    return suma / cantidad;
}

double ListaEstudiantes2::promedioPorCarrera(string carrera) {
    double suma = 0;
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->estudiante->getCarrera() == carrera) {
            suma += aux->estudiante->getPromedio();
            cont++;
        }
        aux = aux->siguiente;
    }
    
    if (cont == 0) return 0.0;
    return suma / cont;
}

int ListaEstudiantes2::contarPorCarrera(string carrera) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->estudiante->getCarrera() == carrera)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int ListaEstudiantes2::contarPorSemestre(int semestre) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->estudiante->getSemestre() == semestre)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

ListaEstudiantes2* ListaEstudiantes2::estudiantesAprobados(double notaMinima) {
    ListaEstudiantes2* aprobados = new ListaEstudiantes2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->estudiante->getPromedio() >= notaMinima)
            aprobados->agregarEstudiante(aux->estudiante);
        aux = aux->siguiente;
    }
    return aprobados;
}

Estudiante2* ListaEstudiantes2::mejorEstudiantePorCarrera(string carrera) {
    Nodo* aux = primero;
    Estudiante2* mejor = nullptr;
    double mayorPromedio = -1;
    
    while (aux != nullptr) {
        if (aux->estudiante->getCarrera() == carrera) {
            if (aux->estudiante->getPromedio() > mayorPromedio) {
                mayorPromedio = aux->estudiante->getPromedio();
                mejor = aux->estudiante;
            }
        }
        aux = aux->siguiente;
    }
    return mejor;
}

void ListaEstudiantes2::aplicarCurva(double porcentaje) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        double nuevoPromedio = aux->estudiante->getPromedio() * (1 + porcentaje / 100);
        aux->estudiante->setPromedio(nuevoPromedio);
        aux = aux->siguiente;
    }
}