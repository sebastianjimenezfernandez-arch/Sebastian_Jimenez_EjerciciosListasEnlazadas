//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION_H
#include <string>
using namespace std;

class Transaccion {
private:
    int id;
    string tipo;
    double monto;
    string fecha;

public:
    Transaccion();
    Transaccion(int id, string tipo, double monto, string fecha);

    int getId() const;
    string getTipo() const;
    double getMonto() const;
    string getFecha() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TRANSACCION_H