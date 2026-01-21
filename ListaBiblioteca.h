//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H

#include "Libro2.h"
#include <sstream>
using namespace std;

class ListaBiblioteca {
private:
    struct Nodo {
        Libro2* libro;
        Nodo* siguiente;
        
        Nodo(Libro2* l, Nodo* sig = nullptr){ libro = l; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaBiblioteca();
    ~ListaBiblioteca();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void agregarLibro(Libro2* l);
    Libro2* buscarPorISBN(string isbn);
    void prestarLibro(string isbn, string usuario);
    void devolverLibro(string isbn);
    int contarDisponibles();
    int contarPrestados();
    ListaBiblioteca* librosPorCategoria(string categoria);
    ListaBiblioteca* librosPorAutor(string autor);
    double valorTotalBiblioteca();
    Libro2* libroMasAntiguo();
    Libro2* libroMasReciente();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABIBLIOTECA_H