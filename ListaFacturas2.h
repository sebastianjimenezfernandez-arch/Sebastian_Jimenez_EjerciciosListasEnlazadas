//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS2_H

#include "Factura2.h"
#include <sstream>
using namespace std;

class ListaFacturas2 {
private:
    struct Nodo {
        Factura2* factura;
        Nodo* siguiente;

        Nodo(Factura2* f, Nodo* sig = nullptr){ factura = f; siguiente = sig; }
    };

    Nodo* primero;
    int cantidad;

public:
    ListaFacturas2();
    ~ListaFacturas2();

    bool vacia() const;
    int getCantidad() const;
    string toString() const;

    void agregarFactura(Factura2* f);
    Factura2* buscarPorNumero(int numero);
    double totalFacturado();
    double totalPorCliente(string cliente);
    int contarFacturasPorCliente(string cliente);
    Factura2* facturaMayor();
    double promedioFacturacion();
    ListaFacturas2* facturasPorFecha(string fecha);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFACTURAS_H