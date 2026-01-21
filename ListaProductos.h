//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPRODUCTOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPRODUCTOS_H
#include "Producto.h"


class ListaProductos {
private:
    struct Nodo {
        Producto* valor;
        Nodo* siguiente;
        Nodo(Producto* v, Nodo* s=nullptr){
            valor=v; siguiente=s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaProductos();
    ~ListaProductos();

    void agregarProducto(Producto* p);
    Producto* buscarPorCodigo(string codigo);
    double valorTotalInventario();
    Producto* productoMasCaro();
    int productosConStockBajo(int limite);
    bool actualizarStock(string codigo, int nuevoStock);
    double gananciaTotal();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPRODUCTOS_H