//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LINEAFACTURA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LINEAFACTURA_H

#include <sstream>
using namespace std;

class LineaFactura {
private:
    string producto;
    int cantidad;
    double precioUnitario;
    double subtotal;

public:
    LineaFactura(string producto, int cantidad, double precioUnitario);
    
    string toString() const;
    
    string getProducto();
    int getCantidad();
    double getPrecioUnitario();
    double getSubtotal();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LINEAFACTURA_H