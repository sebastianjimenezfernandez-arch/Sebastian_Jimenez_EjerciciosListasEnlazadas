//
// Created by gseba on 21/1/2026.
//

#include "ListaEmpleados.h"

ListaEmpleados::ListaEmpleados(){
    primero = ultimo = nullptr;
    cant = 0;
}

ListaEmpleados::~ListaEmpleados() {
    Nodo* aux = primero;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;

        delete paraBorrar->valor;
        delete paraBorrar;
    }

    primero = nullptr;
    ultimo = nullptr;
}

string ListaEmpleados::toString() const{
    if (primero == nullptr)
        return "Lista vacia";

    stringstream ss;
    Nodo* aux = primero;

    while (aux != nullptr) {
        ss << aux->valor->toString();

        if (aux->siguiente != nullptr)
            ss << " | ";

        aux = aux->siguiente;
    }

    return ss.str();
}

void ListaEmpleados::agregarEmpleado(Empleado* e){
    Nodo* n = new Nodo(e);
    if(!primero) primero = ultimo = n;
    else{
        ultimo->siguiente = n;
        ultimo = n;
    }
    cant++;
}

Empleado* ListaEmpleados::buscarPorId(int id){
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getId() == id)
            return aux->valor;
        aux = aux->siguiente;
    }
    return nullptr;
}

double ListaEmpleados::salarioPromedio(){
    if(cant == 0) return 0;
    return salarioTotal() / cant;
}

double ListaEmpleados::salarioTotal(){
    double suma = 0;
    Nodo* aux = primero;
    while(aux){
        suma += aux->valor->getSalario();
        aux = aux->siguiente;
    }
    return suma;
}

int ListaEmpleados::contarPorDepartamento(string depto){
    int c = 0;
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getDepartamento() == depto)
            c++;
        aux = aux->siguiente;
    }
    return c;
}

Empleado* ListaEmpleados::empleadoMejorPagado(){
    if(!primero) return nullptr;
    Nodo* aux = primero;
    Empleado* mejor = aux->valor;

    while(aux){
        if(aux->valor->getSalario() > mejor->getSalario())
            mejor = aux->valor;
        aux = aux->siguiente;
    }
    return mejor;
}

ListaEmpleados* ListaEmpleados::empleadosPorDepartamento(string depto){
    ListaEmpleados* nueva = new ListaEmpleados();
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getDepartamento() == depto)
            nueva->agregarEmpleado(aux->valor);
        aux = aux->siguiente;
    }
    return nueva;
}