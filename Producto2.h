//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO2_H
#include <sstream>
using namespace std;

class Producto2 {
private:
    string codigo;
    string nombre;
    double precio;
    int stock;
    string categoria;
    string proveedor;
    int ventas;

public:
    Producto2(string codigo, string nombre, double precio, int stock, string categoria, string proveedor);
    
    string toString() const;
    
    string getCodigo();
    string getNombre();
    double getPrecio();
    int getStock();
    string getCategoria();
    string getProveedor();
    int getVentas();
    
    void setStock(int stock);
    void incrementarVentas(int cantidad);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PRODUCTO_H