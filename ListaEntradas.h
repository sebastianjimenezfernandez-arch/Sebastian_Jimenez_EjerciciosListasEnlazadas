//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTRADAS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTRADAS_H

#include "Entrada.h"
#include "ListaEventos.h"
#include <sstream>
using namespace std;

class ListaEntradas {
private:
    struct Nodo {
        Entrada* entrada;
        Nodo* siguiente;
        
        Nodo(Entrada* e, Nodo* sig = nullptr){ entrada = e; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaEntradas();
    ~ListaEntradas();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    bool venderEntrada(string idEvento, Entrada* ent, ListaEventos* eventos);
    int entradasVendidas(string idEvento);
    int entradasDisponibles(string idEvento, ListaEventos* eventos);
    double ingresosTotales();
    double ingresosPorEvento(string idEvento);
    Evento* eventoMasVendido(ListaEventos* eventos);
    ListaEntradas* entradasPorCliente(string cliente);
    bool cancelarEntrada(int numeroEntrada);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTRADAS_H