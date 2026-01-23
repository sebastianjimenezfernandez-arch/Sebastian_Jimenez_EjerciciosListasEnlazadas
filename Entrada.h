//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ENTRADA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ENTRADA_H

#include <sstream>
using namespace std;

class Entrada {
private:
    int numero;
    string idEvento;
    string cliente;
    string fechaVenta;
    double precioPagado;

public:
    Entrada(int numero, string idEvento, string cliente, string fechaVenta, double precioPagado);
    
    string toString() const;
    
    int getNumero();
    string getIdEvento();
    string getCliente();
    string getFechaVenta();
    double getPrecioPagado();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ENTRADA_H