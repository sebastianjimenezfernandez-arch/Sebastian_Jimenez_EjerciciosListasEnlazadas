//
// Created by gseba on 21/1/2026.
//

#include "ListaProyectos.h"

ListaProyectos::ListaProyectos() {
    primero = nullptr;
    cantidad = 0;
}

ListaProyectos::~ListaProyectos() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->proyecto;
        delete aux;
    }
}

bool ListaProyectos::vacia() const {
    return primero == nullptr;
}

int ListaProyectos::getCantidad() const {
    return cantidad;
}

string ListaProyectos::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->proyecto->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaProyectos::agregarProyecto(Proyecto* p) {
    Nodo* nuevo = new Nodo(p);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

Proyecto* ListaProyectos::buscarPorCodigo(string codigo) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->proyecto->getCodigo() == codigo)
            return aux->proyecto;
        aux = aux->siguiente;
    }
    return nullptr;
}

int ListaProyectos::contarTareasPorEstado(string estado) {
    int total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->proyecto->contarTareasPorEstado(estado);
        aux = aux->siguiente;
    }
    return total;
}

int ListaProyectos::contarTareasPorResponsable(string responsable) {
    int total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->proyecto->contarTareasPorResponsable(responsable);
        aux = aux->siguiente;
    }
    return total;
}

ListaProyectos* ListaProyectos::proyectosPorEstado(string estado) {
    ListaProyectos* lista = new ListaProyectos();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->proyecto->contarTareasPorEstado(estado) > 0)
            lista->agregarProyecto(aux->proyecto);
        aux = aux->siguiente;
    }
    return lista;
}

Proyecto* ListaProyectos::proyectoConMasTareas() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Proyecto* mayor = aux->proyecto;
    
    while (aux != nullptr) {
        if (aux->proyecto->contarTareas() > mayor->contarTareas())
            mayor = aux->proyecto;
        aux = aux->siguiente;
    }
    return mayor;
}

void ListaProyectos::agregarTareaAProyecto(string codigo, Tarea* t) {
    Proyecto* p = buscarPorCodigo(codigo);
    
    if (p != nullptr)
        p->agregarTarea(t);
}

bool ListaProyectos::completarTarea(string codigoProyecto, int idTarea) {
    Proyecto* p = buscarPorCodigo(codigoProyecto);
    
    if (p != nullptr)
        return p->completarTarea(idTarea);
    
    return false;
}