//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES_H
#include "Transaccion.h"

class ListaTransacciones {
private:

    struct Nodo {
        Transaccion* valor;
        Nodo* siguiente;

        Nodo(Transaccion* v, Nodo* s = nullptr) {
            valor = v;
            siguiente = s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaTransacciones();
    ~ListaTransacciones();

    bool vacia() const;
    void agregarTransaccion(Transaccion* t);
    Transaccion* buscarPorId(int id);
    double montoTotal();
    double montoPorTipo(string tipo);
    int contarPorTipo(string tipo);
    Transaccion* transaccionMayor();
    ListaTransacciones* transaccionesPorTipo(string tipo);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES_H