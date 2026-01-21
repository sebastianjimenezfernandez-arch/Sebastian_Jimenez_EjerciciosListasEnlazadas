//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H
#include "Libro1.h"

class ListaBiblioteca1 {
private:
    struct Nodo {
        Libro1* valor;
        Nodo* siguiente;
        Nodo(Libro1* v, Nodo* s=nullptr){ valor=v; siguiente=s; }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaBiblioteca1();
    ~ListaBiblioteca1();
    string toString() const;

    void agregarLibro(Libro1* l);
    Libro1* buscarPorISBN(string isbn);
    Libro1* buscarPorTitulo(string titulo);
    int contarLibrosPorAutor(string autor);
    int contarDisponibles();
    bool prestarLibro(string isbn);
    bool devolverLibro(string isbn);
    ListaBiblioteca1* librosPorAutor(string autor);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H