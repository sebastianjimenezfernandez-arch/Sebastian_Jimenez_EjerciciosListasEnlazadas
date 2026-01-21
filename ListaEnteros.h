//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTEROS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTEROS_H
#include <sstream>
using namespace std;

class ListaEnteros {
private:
    struct Nodo {
        int valor;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){
            valor = v;
            siguiente = sig;
        }
    };

    Nodo* primero;
    int cantidad;

public:
    ListaEnteros();
    ~ListaEnteros();

    //Ejercicio 1
    bool vacia() const;
    void agregarInicio(int valor);
    void agregarFinal(int valor);
    bool eliminaInicio();
    bool eliminaFinal();
    string toString() const;
    int getCantidad() const;

    //Ejercicio 2
    int obtenerPrimero() const;
    int obtenerUltimo() const;
    int sumarElementos() const;
    double promedio() const;
    int encontrarMaximo() const;
    int encontrarMinimo() const;
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAENTEROS_H