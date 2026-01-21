//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS_H
#include "Reserva.h"

class ListaReservas {
private:
    struct Nodo {
        Reserva* valor;
        Nodo* siguiente;
        Nodo(Reserva* v,Nodo* s=nullptr){
            valor=v;
            siguiente=s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaReservas();
    ~ListaReservas();
    string toString() const;

    void agregarReserva(Reserva* r);
    Reserva* buscarPorId(int id);
    int contarPorEstado(string estado);
    double montoTotalReservas();
    bool cambiarEstado(int id,string nuevoEstado);
    ListaReservas* reservasPorCliente(string cliente);
    int contarConfirmadas();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS_H