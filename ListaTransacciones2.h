//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES2_H

#include "Transaccion2.h"
#include <sstream>
using namespace std;

class ListaTransacciones2 {
private:
    struct Nodo {
        Transaccion2* transaccion;
        Nodo* siguiente;
        
        Nodo(Transaccion2* t, Nodo* sig = nullptr){ transaccion = t; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaTransacciones2();
    ~ListaTransacciones2();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void registrarTransaccion(Transaccion2* t);
    Transaccion2* buscarPorId(int id);
    double montoTotal();
    double montoPorTipo(string tipo);
    int contarPorTipo(string tipo);
    double montoPorCuenta(string cuenta);
    Transaccion2* transaccionMayor();
    ListaTransacciones2* transaccionesPorFecha(string fecha);
    ListaTransacciones2* transaccionesPorCuenta(string cuenta);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTATRANSACCIONES_H