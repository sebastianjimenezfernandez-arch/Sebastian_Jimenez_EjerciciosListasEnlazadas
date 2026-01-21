//
// Created by gseba on 20/1/2026.
//

#include "ListaBiblioteca.h"

ListaBiblioteca::ListaBiblioteca(){
    primero=ultimo=nullptr;
    cant=0;
}

ListaBiblioteca::~ListaBiblioteca() {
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

string ListaBiblioteca::toString() const{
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

void ListaBiblioteca::agregarLibro(Libro* l){
    Nodo* n=new Nodo(l);
    if(!primero) primero=ultimo=n;
    else{ ultimo->siguiente=n; ultimo=n; }
    cant++;
}

Libro* ListaBiblioteca::buscarPorISBN(string isbn){
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getISBN()==isbn) return aux->valor;
        aux=aux->siguiente;
    }
    return nullptr;
}

Libro* ListaBiblioteca::buscarPorTitulo(string titulo){
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getTitulo()==titulo) return aux->valor;
        aux=aux->siguiente;
    }
    return nullptr;
}

int ListaBiblioteca::contarLibrosPorAutor(string autor){
    int c=0;
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getAutor()==autor) c++;
        aux=aux->siguiente;
    }
    return c;
}

int ListaBiblioteca::contarDisponibles(){
    int c=0;
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->isDisponible()) c++;
        aux=aux->siguiente;
    }
    return c;
}

bool ListaBiblioteca::prestarLibro(string isbn){
    Libro* l=buscarPorISBN(isbn);
    if(l && l->isDisponible()){
        l->setDisponible(false);
        return true;
    }
    return false;
}

bool ListaBiblioteca::devolverLibro(string isbn){
    Libro* l=buscarPorISBN(isbn);
    if(l){
        l->setDisponible(true);
        return true;
    }
    return false;
}

ListaBiblioteca* ListaBiblioteca::librosPorAutor(string autor){
    ListaBiblioteca* nueva=new ListaBiblioteca();
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getAutor()==autor)
            nueva->agregarLibro(aux->valor);
        aux=aux->siguiente;
    }
    return nueva;
}