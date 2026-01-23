//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA2_H

#include "LineaFactura.h"
#include <sstream>
using namespace std;

class Factura2 {
private:
    struct Nodo {
        LineaFactura* linea;
        Nodo* siguiente;
        
        Nodo(LineaFactura* l, Nodo* sig = nullptr){ linea = l; siguiente = sig; }
    };
    
    int numero;
    string cliente;
    string fecha;
    Nodo* listaLineas;
    double total;

public:
    Factura2(int numero, string cliente, string fecha);
    ~Factura2();
    
    string toString() const;
    
    void agregarLinea(LineaFactura* linea);
    int getNumero();
    string getCliente();
    string getFecha();
    double getTotal();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA_H