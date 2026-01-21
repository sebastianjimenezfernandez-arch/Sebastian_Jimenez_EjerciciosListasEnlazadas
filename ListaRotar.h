//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAROTAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAROTAR_H

#include <sstream>
using namespace std;

class ListaRotar {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };

    Nodo* primero;
    int cantidad;

    int contar();

public:
    ListaRotar();
    ~ListaRotar();

    void agregar(int valor);
    string toString() const;
    bool vacia() const;

    void rotarIzquierda(int posiciones);
    void rotarDerecha(int posiciones);
    void rotarHasta(int valor);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAROTAR_H