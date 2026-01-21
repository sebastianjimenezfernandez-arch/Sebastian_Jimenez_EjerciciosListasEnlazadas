//
// Created by gseba on 20/1/2026.
//

#include "ListaEstudiantes.h"

ListaEstudiantes::ListaEstudiantes() {
    inicio = nullptr;
    fin = nullptr;
    cant = 0;
}

ListaEstudiantes::~ListaEstudiantes() {
    Nodo* aux = inicio;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;

        delete paraBorrar->estudiante;
        delete paraBorrar;
    }

    inicio = nullptr;
    fin = nullptr;
}

string ListaEstudiantes::toString() const {

    if (inicio == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        ss << aux->estudiante->toString();

        if (aux->siguiente != nullptr)
            ss << " | ";

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaEstudiantes::agregarEstudiante(Estudiante *e) {
    Nodo* nuevoNodo = new Nodo(e);
    nuevoNodo->siguiente = nullptr;

    if (inicio == nullptr) {
        inicio = fin = nuevoNodo;
    } else {
        fin->siguiente = nuevoNodo;
        fin = nuevoNodo;
    }

    cant++;
}

Estudiante * ListaEstudiantes::buscarPorCarnet(string carnet) {
    Estudiante * estudianteBuscado = nullptr;
    Nodo* aux = inicio;

    while (aux != nullptr) {
        if (aux->estudiante->getCarnet() == carnet) {
            estudianteBuscado = aux->estudiante;
        }
        aux = aux->siguiente;
    }

    return estudianteBuscado;
}

double ListaEstudiantes::promedioGrupo() {
    if (cant == 0) {
        return 0;
    }

    int suma = 0;
    Nodo* aux = inicio;
    while (aux != nullptr) {
        suma += aux->estudiante->getPromedio();
        aux = aux->siguiente;
    }

    return (double)suma/cant;
}

int ListaEstudiantes::contarAprobados(double notaMinima) {
    int contador = 0;

    Nodo* aux = inicio;
    while (aux != nullptr) {
        if (aux->estudiante->getPromedio() >= notaMinima) {
            contador++;
        }
        aux = aux->siguiente;
    }

    return contador;
}

int ListaEstudiantes::contarReprobados(double notaMinima) {
    int contador = 0;

    Nodo* aux = inicio;
    while (aux != nullptr) {
        if (aux->estudiante->getPromedio() < notaMinima) {
            contador++;
        }
        aux = aux->siguiente;
    }

    return contador;
}

Estudiante * ListaEstudiantes::mejorEstudiante() {
    if (inicio == nullptr) {
        return nullptr;
    }

    Estudiante * estudianteMejor = inicio->estudiante;
    Nodo* aux = inicio->siguiente;

    while (aux != nullptr) {
        if (aux->estudiante->getPromedio() > estudianteMejor->getPromedio()) {
            estudianteMejor = aux->estudiante;
        }
        aux = aux->siguiente;
    }

    return estudianteMejor;
}

void ListaEstudiantes::aplicarCurva(double porcentaje) {
    Nodo* aux = inicio;

    while (aux != nullptr) {
        double nuevoPromedio = aux->estudiante->getPromedio();
        nuevoPromedio += nuevoPromedio * (porcentaje / 100.0);

        if (nuevoPromedio > 100) {
            nuevoPromedio = 100;
        }

        aux->estudiante->setPromedio(nuevoPromedio);
        aux = aux->siguiente;
    }
}