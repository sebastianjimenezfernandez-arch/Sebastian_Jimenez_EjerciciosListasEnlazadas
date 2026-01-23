//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEVENTOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEVENTOS_H

#include "Evento.h"
#include <sstream>
using namespace std;

class ListaEventos {
private:
    struct Nodo {
        Evento* evento;
        Nodo* siguiente;
        
        Nodo(Evento* e, Nodo* sig = nullptr){ evento = e; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaEventos();
    ~ListaEventos();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void crearEvento(Evento* e);
    Evento* buscarEvento(string id);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEVENTOS_H