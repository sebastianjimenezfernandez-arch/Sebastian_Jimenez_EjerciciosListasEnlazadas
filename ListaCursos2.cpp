//
// Created by gseba on 21/1/2026.
//

#include "ListaCursos2.h"

ListaCursos2::ListaCursos2() {
    primero = nullptr;
    cantidad = 0;
}

ListaCursos2::~ListaCursos2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->curso;
        delete aux;
    }
}

bool ListaCursos2::vacia() const {
    return primero == nullptr;
}

int ListaCursos2::getCantidad() const {
    return cantidad;
}

string ListaCursos2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->curso->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaCursos2::agregarCurso(Curso2* c) {
    Nodo* nuevo = new Nodo(c);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Curso2* ListaCursos2::buscarPorCodigo(string codigo) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->curso->getCodigo() == codigo)
            return aux->curso;
        aux = aux->siguiente;
    }
    return nullptr;
}

int ListaCursos2::totalCreditos() {
    int total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->curso->getCreditos();
        aux = aux->siguiente;
    }
    return total;
}

int ListaCursos2::contarPorProfesor(string profesor) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->curso->getProfesor() == profesor)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

ListaCursos2* ListaCursos2::cursosPorProfesor(string profesor) {
    ListaCursos2* lista = new ListaCursos2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->curso->getProfesor() == profesor)
            lista->agregarCurso(aux->curso);
        aux = aux->siguiente;
    }
    return lista;
}

Curso2* ListaCursos2::cursoConMasCreditos() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Curso2* mayor = aux->curso;
    
    while (aux != nullptr) {
        if (aux->curso->getCreditos() > mayor->getCreditos())
            mayor = aux->curso;
        aux = aux->siguiente;
    }
    return mayor;
}

bool ListaCursos2::hayConflictoHorario(Curso2* c) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->curso->getHorario() == c->getHorario() && aux->curso->getAula() == c->getAula())
            return true;
        aux = aux->siguiente;
    }
    return false;
}

double ListaCursos2::promedioCreditos() {
    if (cantidad == 0) return 0.0;
    return (double)totalCreditos() / cantidad;
}

int ListaCursos2::contarCursosPorHorario(string horario) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->curso->getHorario() == horario)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}