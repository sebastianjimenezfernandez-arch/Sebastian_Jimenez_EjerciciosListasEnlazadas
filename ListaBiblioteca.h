//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H
#include "Libro.h"

class ListaBiblioteca {
private:
    struct Nodo {
        Libro* valor;
        Nodo* siguiente;
        Nodo(Libro* v, Nodo* s=nullptr){ valor=v; siguiente=s; }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaBiblioteca();
    ~ListaBiblioteca();
    string toString() const;

    void agregarLibro(Libro* l);
    Libro* buscarPorISBN(string isbn);
    Libro* buscarPorTitulo(string titulo);
    int contarLibrosPorAutor(string autor);
    int contarDisponibles();
    bool prestarLibro(string isbn);
    bool devolverLibro(string isbn);
    ListaBiblioteca* librosPorAutor(string autor);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H