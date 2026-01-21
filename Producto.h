//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO_H
#include <string>
using namespace std;

class Producto {
private:
    string codigo;
    string nombre;
    double precio;
    int stock;

public:
    Producto(string c, string n, double p, int s);

    string getNombre();
    string getCodigo();
    double getPrecio();
    int getStock();
    void setStock(int s);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO_H