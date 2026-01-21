//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTADISTICAS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTADISTICAS_H

#include <sstream>
using namespace std;

class ListaEstadisticas {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };

    Nodo* primero;

public:
    ListaEstadisticas();
    ~ListaEstadisticas();

    void agregar(int valor);
    bool vacia() const;
    string toString() const;

    int moda();
    double mediana();
    double desviacionEstandar();
    int rango();
    ListaEstadisticas* obtenerTopN(int n);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTADISTICAS_H