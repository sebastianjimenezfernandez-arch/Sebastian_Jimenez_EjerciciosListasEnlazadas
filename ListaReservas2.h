//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS2_H

#include "Reserva2.h"
#include <sstream>
using namespace std;

class ListaReservas2 {
private:
    struct Nodo {
        Reserva2* reserva;
        Nodo* siguiente;
        
        Nodo(Reserva2* r, Nodo* sig = nullptr) {
            reserva = r; siguiente = sig;
        }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaReservas2();
    ~ListaReservas2();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void crearReserva(Reserva2* r);
    bool cancelarReserva(int id);
    bool confirmarReserva(int id);
    double ingresosTotales();
    int contarReservasActivas();
    ListaReservas2* reservasPorCliente(string cliente);
    ListaReservas2* reservasPorFecha(string fecha);
    Reserva2* reservaConMayorMonto();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARESERVAS_H