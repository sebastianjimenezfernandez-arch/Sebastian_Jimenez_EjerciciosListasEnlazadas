//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CARRO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CARRO_H
#include <sstream>
using namespace std;

class Carro {
private:
    string placa;
    string marca;
    int anio;
    double precio;

public:
    Carro(string p,string m,int a,double pr);
    string toString() const;

    string getPlaca();
    string getMarca();
    int getAnio();
    double getPrecio();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CARRO_H