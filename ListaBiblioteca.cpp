//
// Created by gseba on 21/1/2026.
//

#include "ListaBiblioteca.h"

ListaBiblioteca::ListaBiblioteca() {
    primero = nullptr;
    cantidad = 0;
}

ListaBiblioteca::~ListaBiblioteca() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->libro;
        delete aux;
    }
}

bool ListaBiblioteca::vacia() const {
    return primero == nullptr;
}

int ListaBiblioteca::getCantidad() const {
    return cantidad;
}

string ListaBiblioteca::toString() const {
    if (primero == nullptr)
        return "Biblioteca vacia";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->libro->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaBiblioteca::agregarLibro(Libro2* l) {
    Nodo* nuevo = new Nodo(l);
    
    if (vacia()) {
        primero = nuevo;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente != nullptr) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
    cantidad++;
}

Libro2* ListaBiblioteca::buscarPorISBN(string isbn) {
    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->libro->getISBN() == isbn)
            return aux->libro;
        aux = aux->siguiente;
    }
    return nullptr;
}

void ListaBiblioteca::prestarLibro(string isbn, string usuario) {
    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->libro->getISBN() == isbn && aux->libro->isDisponible()) {
            aux->libro->setDisponible(false);
            return;
        }
        aux = aux->siguiente;
    }
}

void ListaBiblioteca::devolverLibro(string isbn) {
    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->libro->getISBN() == isbn && !aux->libro->isDisponible()) {
            aux->libro->setDisponible(true);
            return;
        }
        aux = aux->siguiente;
    }
}

int ListaBiblioteca::contarDisponibles() {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->libro->isDisponible())
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

int ListaBiblioteca::contarPrestados() {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (!aux->libro->isDisponible())
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

ListaBiblioteca* ListaBiblioteca::librosPorCategoria(string categoria) {
    ListaBiblioteca* lista = new ListaBiblioteca();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->libro->getCategoria() == categoria)
            lista->agregarLibro(aux->libro);
        aux = aux->siguiente;
    }
    return lista;
}

ListaBiblioteca* ListaBiblioteca::librosPorAutor(string autor) {
    ListaBiblioteca* lista = new ListaBiblioteca();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->libro->getAutor() == autor)
            lista->agregarLibro(aux->libro);
        aux = aux->siguiente;
    }
    return lista;
}

double ListaBiblioteca::valorTotalBiblioteca() {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->libro->getPrecio();
        aux = aux->siguiente;
    }
    return total;
}

Libro2* ListaBiblioteca::libroMasAntiguo() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Libro2* antiguo = aux->libro;
    
    while (aux != nullptr) {
        if (aux->libro->getAnio() < antiguo->getAnio())
            antiguo = aux->libro;
        aux = aux->siguiente;
    }
    return antiguo;
}

Libro2* ListaBiblioteca::libroMasReciente() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Libro2* reciente = aux->libro;
    
    while (aux != nullptr) {
        if (aux->libro->getAnio() > reciente->getAnio())
            reciente = aux->libro;
        aux = aux->siguiente;
    }
    return reciente;
}