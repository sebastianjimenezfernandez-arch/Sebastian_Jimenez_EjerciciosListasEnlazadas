//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVERTIR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVERTIR_H
#include <sstream>
using namespace std;

class ListaInvertir {
private:

    struct Nodo {
        int valor;
        Nodo* siguiente;

        Nodo(int v, Nodo* s = nullptr) {
            valor = v;
            siguiente = s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaInvertir();
    ~ListaInvertir();

    bool vacia() const;
    void agregarFinal(int v);
    void invertir();
    ListaInvertir* obtenerInversa();
    bool esPalindromo();
    void invertirRango(int inicio, int fin);
    string toString() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAINVERTIR_H