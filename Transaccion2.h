//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION2_H

#include <sstream>
using namespace std;

class Transaccion2 {
private:
    int id;
    string tipo;
    double monto;
    string fecha;
    string cuentaOrigen;
    string cuentaDestino;

public:
    Transaccion2(int id, string tipo, double monto, string fecha, string cuentaOrigen, string cuentaDestino);
    
    string toString() const;
    
    int getId();
    string getTipo();
    double getMonto();
    string getFecha();
    string getCuentaOrigen();
    string getCuentaDestino();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION_H