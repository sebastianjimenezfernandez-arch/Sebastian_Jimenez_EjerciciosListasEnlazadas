//
// Created by gseba on 20/1/2026.
//

#include "ListaBiblioteca1.h"

ListaBiblioteca1::ListaBiblioteca1(){
    primero=ultimo=nullptr;
    cant=0;
}

ListaBiblioteca1::~ListaBiblioteca1() {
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

string ListaBiblioteca1::toString() const{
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

void ListaBiblioteca1::agregarLibro(Libro1* l){
    Nodo* n=new Nodo(l);
    if(!primero) primero=ultimo=n;
    else{ ultimo->siguiente=n; ultimo=n; }
    cant++;
}

Libro1* ListaBiblioteca1::buscarPorISBN(string isbn){
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getISBN()==isbn) return aux->valor;
        aux=aux->siguiente;
    }
    return nullptr;
}

Libro1* ListaBiblioteca1::buscarPorTitulo(string titulo){
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getTitulo()==titulo) return aux->valor;
        aux=aux->siguiente;
    }
    return nullptr;
}

int ListaBiblioteca1::contarLibrosPorAutor(string autor){
    int c=0;
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getAutor()==autor) c++;
        aux=aux->siguiente;
    }
    return c;
}

int ListaBiblioteca1::contarDisponibles(){
    int c=0;
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->isDisponible()) c++;
        aux=aux->siguiente;
    }
    return c;
}

bool ListaBiblioteca1::prestarLibro(string isbn){
    Libro1* l=buscarPorISBN(isbn);
    if(l && l->isDisponible()){
        l->setDisponible(false);
        return true;
    }
    return false;
}

bool ListaBiblioteca1::devolverLibro(string isbn){
    Libro1* l=buscarPorISBN(isbn);
    if(l){
        l->setDisponible(true);
        return true;
    }
    return false;
}

ListaBiblioteca1* ListaBiblioteca1::librosPorAutor(string autor){
    ListaBiblioteca1* nueva=new ListaBiblioteca1();
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getAutor()==autor)
            nueva->agregarLibro(aux->valor);
        aux=aux->siguiente;
    }
    return nueva;
}