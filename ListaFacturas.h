//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS_H
#include "Factura.h"

class ListaFacturas {
private:
    struct Nodo {
        Factura* valor;
        Nodo* siguiente;
        Nodo(Factura* v,Nodo* s=nullptr){
            valor=v;
            siguiente=s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaFacturas();
    ~ListaFacturas();
    string toString() const;

    void agregarFactura(Factura* f);
    Factura* buscarPorNumero(int numero);
    double montoTotal();
    double montoPromedio();
    int contarPorCliente(string cliente);
    Factura* facturaMayor();
    double totalPorCliente(string cliente);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS_H