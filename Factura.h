//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA_H
#include <sstream>
using namespace std;

class Factura {
private:
    int numero;
    string cliente;
    double monto;
    string fecha;

public:
    Factura(int n,string c,double m,string f);
    string toString() const;

    int getNumero();
    string getCliente();
    double getMonto();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_FACTURA_H