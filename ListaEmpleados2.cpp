//
// Created by gseba on 21/1/2026.
//

#include "ListaEmpleados2.h"

ListaEmpleados2::ListaEmpleados2() {
    primero = nullptr;
    cantidad = 0;
}

ListaEmpleados2::~ListaEmpleados2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->empleado;
        delete aux;
    }
}

bool ListaEmpleados2::vacia() const {
    return primero == nullptr;
}

int ListaEmpleados2::getCantidad() const {
    return cantidad;
}

string ListaEmpleados2::toString() const {
    if (primero == nullptr)
        return "Lista vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->empleado->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaEmpleados2::contratarEmpleado(Empleado2* e) {
    Nodo* nuevo = new Nodo(e);
    nuevo->siguiente = primero;
    primero = nuevo;
    cantidad++;
}

bool ListaEmpleados2::despedirEmpleado(int id) {
    Nodo* actual = primero;
    Nodo* anterior = nullptr;
    
    while (actual != nullptr) {
        if (actual->empleado->getId() == id) {
            if (anterior == nullptr) {
                primero = actual->siguiente;
            } else {
                anterior->siguiente = actual->siguiente;
            }
            
            delete actual->empleado;
            delete actual;
            cantidad--;
            return true;
        }
        
        anterior = actual;
        actual = actual->siguiente;
    }
    return false;
}

double ListaEmpleados2::salarioTotal() {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->empleado->getSalario();
        aux = aux->siguiente;
    }
    return total;
}

double ListaEmpleados2::salarioPromedio() {
    if (cantidad == 0) return 0.0;
    return salarioTotal() / cantidad;
}

double ListaEmpleados2::salarioPromedioPorDepto(string depto) {
    double total = 0;
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->empleado->getDepartamento() == depto) {
            total += aux->empleado->getSalario();
            cont++;
        }
        aux = aux->siguiente;
    }
    
    if (cont == 0) return 0.0;
    return total / cont;
}

Empleado2* ListaEmpleados2::empleadoMejorPagado() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Empleado2* mejor = aux->empleado;
    
    while (aux != nullptr) {
        if (aux->empleado->getSalario() > mejor->getSalario())
            mejor = aux->empleado;
        aux = aux->siguiente;
    }
    return mejor;
}

Empleado2* ListaEmpleados2::empleadoMejorPagadoPorDepto(string depto) {
    Nodo* aux = primero;
    Empleado2* mejor = nullptr;
    
    while (aux != nullptr) {
        if (aux->empleado->getDepartamento() == depto) {
            if (mejor == nullptr || aux->empleado->getSalario() > mejor->getSalario())
                mejor = aux->empleado;
        }
        aux = aux->siguiente;
    }
    return mejor;
}

int ListaEmpleados2::contarPorDepartamento(string depto) {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->empleado->getDepartamento() == depto)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

ListaEmpleados2* ListaEmpleados2::empleadosPorDepartamento(string depto) {
    ListaEmpleados2* lista = new ListaEmpleados2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->empleado->getDepartamento() == depto)
            lista->contratarEmpleado(aux->empleado);
        aux = aux->siguiente;
    }
    return lista;
}

void ListaEmpleados2::aumentarSalario(double porcentaje) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        double nuevoSalario = aux->empleado->getSalario() * (1 + porcentaje / 100);
        aux->empleado->setSalario(nuevoSalario);
        aux = aux->siguiente;
    }
}