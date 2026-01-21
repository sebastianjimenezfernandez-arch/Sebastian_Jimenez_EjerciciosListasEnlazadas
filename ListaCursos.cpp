//
// Created by gseba on 21/1/2026.
//

#include "ListaCursos.h"

ListaCursos::ListaCursos() {
    this->primero = nullptr;
    this->ultimo = nullptr;
    this->cant = 0;
}

ListaCursos::~ListaCursos() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero -> siguiente;
        delete aux;
    }
}

bool ListaCursos::vacia() const {
    return primero == nullptr;
}

Curso* ListaCursos::buscarPorCodigo(string codigo) {

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getCodigo() == codigo) {
            return aux->valor;
        }

        aux = aux->siguiente;
    }

    return nullptr;
}

void ListaCursos::agregarCurso(Curso* c) {

    Nodo* nuevo = new Nodo(c);

    if (vacia()) {
        primero = ultimo = nuevo;
    }
    else {
        ultimo->siguiente = nuevo;
        ultimo = nuevo;
    }
    cant++;
}

int ListaCursos::totalCreditos() {

    int suma = 0;

    Nodo* aux = primero;

    while (aux != nullptr) {

        suma += aux->valor->getCreditos();

        aux = aux->siguiente;
    }

    return suma;
}

int ListaCursos::contarPorProfesor(string profesor) {

    int contador = 0;

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getProfesor() == profesor) {
            contador++;
        }

        aux = aux->siguiente;
    }

    return contador;
}

ListaCursos* ListaCursos::cursosPorProfesor(string profesor) {

    ListaCursos* nueva = new ListaCursos();

    Nodo* aux = primero;

    while (aux != nullptr) {

        if (aux->valor->getProfesor() == profesor) {
            nueva->agregarCurso(aux->valor);
        }

        aux = aux->siguiente;
    }

    return nueva;
}

Curso* ListaCursos::cursoConMasCreditos() {

    if (vacia()) {
        return nullptr;
    }

    Nodo* aux = primero;

    Curso* mayor = aux->valor;

    aux = aux->siguiente;

    while (aux != nullptr) {

        if (aux->valor->getCreditos() > mayor->getCreditos()) {
            mayor = aux->valor;
        }

        aux = aux->siguiente;
    }

    return mayor;
}

double ListaCursos::promedioCreditos() {

    if (vacia()) {
        return 0.0;
    }

    int suma = totalCreditos();

    return (double)suma / cant;
}