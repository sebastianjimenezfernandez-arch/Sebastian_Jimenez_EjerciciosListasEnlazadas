//
// Created by gseba on 21/1/2026.
//

#include "ListaCarros.h"

ListaCarros::ListaCarros(){
    primero = ultimo = nullptr;
    cant = 0;
}

ListaCarros::~ListaCarros() {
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

string ListaCarros::toString() const{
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

void ListaCarros::insertarOrdenado(Carro* c){
    Nodo* nuevo = new Nodo(c);

    if(!primero){
        primero = ultimo = nuevo;
    }
    else if(c->getAnio() < primero->valor->getAnio()){
        nuevo->siguiente = primero;
        primero = nuevo;
    }
    else{
        Nodo* aux = primero;
        while(aux->siguiente && aux->siguiente->valor->getAnio() <= c->getAnio()){
            aux = aux->siguiente;
        }
        nuevo->siguiente = aux->siguiente;
        aux->siguiente = nuevo;
        if(nuevo->siguiente == nullptr)
            ultimo = nuevo;
    }
    cant++;
}

bool ListaCarros::eliminarPorPlaca(string placa){
    if(!primero) return false;

    if(primero->valor->getPlaca() == placa){
        Nodo* temp = primero;
        primero = primero->siguiente;
        delete temp;
        cant--;
        return true;
    }

    Nodo* aux = primero;
    while(aux->siguiente){
        if(aux->siguiente->valor->getPlaca() == placa){
            Nodo* temp = aux->siguiente;
            aux->siguiente = temp->siguiente;
            if(temp == ultimo)
                ultimo = aux;
            delete temp;
            cant--;
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}

Carro* ListaCarros::buscarPorPlaca(string placa){
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getPlaca() == placa)
            return aux->valor;
        aux = aux->siguiente;
    }
    return nullptr;
}

int ListaCarros::contarPorMarca(string marca){
    int c = 0;
    Nodo* aux = primero;
    while(aux){
        if(aux->valor->getMarca() == marca)
            c++;
        aux = aux->siguiente;
    }
    return c;
}

Carro* ListaCarros::carroMasViejo(){
    if(!primero) return nullptr;
    Nodo* aux = primero;
    Carro* viejo = aux->valor;

    while(aux){
        if(aux->valor->getAnio() < viejo->getAnio())
            viejo = aux->valor;
        aux = aux->siguiente;
    }
    return viejo;
}

Carro* ListaCarros::carroMasNuevo(){
    if(!primero) return nullptr;
    Nodo* aux = primero;
    Carro* nuevo = aux->valor;

    while(aux){
        if(aux->valor->getAnio() > nuevo->getAnio())
            nuevo = aux->valor;
        aux = aux->siguiente;
    }
    return nuevo;
}

double ListaCarros::precioPromedio(){
    if(cant == 0) return 0;
    double suma = 0;
    Nodo* aux = primero;
    while(aux){
        suma += aux->valor->getPrecio();
        aux = aux->siguiente;
    }
    return suma / cant;
}