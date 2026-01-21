//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFILTRAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFILTRAR_H

#include <sstream>
using namespace std;

class ListaFiltrar {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };

    Nodo* primero;

public:
    ListaFiltrar();
    ~ListaFiltrar();

    void agregar(int valor);
    bool vacia() const;
    string toString() const;

    ListaFiltrar* filtrarPares();
    ListaFiltrar* filtrarImpares();
    ListaFiltrar* filtrarMayores(int valor);
    ListaFiltrar* filtrarMenores(int valor);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAFILTRAR_H