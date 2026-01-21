//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARROS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARROS_H
#include "Carro.h"

class ListaCarros {
private:
    struct Nodo {
        Carro* valor;
        Nodo* siguiente;
        Nodo(Carro* v, Nodo* s=nullptr){
            valor=v;
            siguiente=s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaCarros();
    ~ListaCarros();
    string toString() const;

    void insertarOrdenado(Carro* c);
    bool eliminarPorPlaca(string placa);
    Carro* buscarPorPlaca(string placa);
    int contarPorMarca(string marca);
    Carro* carroMasViejo();
    Carro* carroMasNuevo();
    double precioPromedio();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARROS_H