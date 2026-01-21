//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVENTARIO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVENTARIO_H
#include "Producto2.h"
#include <sstream>
using namespace std;

class ListaInventario2 {
private:
    struct Nodo {
        Producto2* producto;
        Nodo* siguiente;
        
        Nodo(Producto2* p, Nodo* sig = nullptr){ producto = p; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaInventario2();
    ~ListaInventario2();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void agregarProducto(Producto2* p);
    bool venderProducto(string codigo, int cantidad);
    bool reponerProducto(string codigo, int cantidad);
    int productosAgotados();
    double valorTotalInventario();
    ListaInventario2* productosPorCategoria(string categoria);
    ListaInventario2* productosPorProveedor(string proveedor);
    Producto2* productoMasVendido();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVENTARIO_H