//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAREALES_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAREALES_H
#include <sstream>
using namespace std;

class ListaReales {
private:
    struct Nodo {
        double dato;
        Nodo* siguiente;
        Nodo(double v, Nodo* sig = nullptr){
            dato = v;
            siguiente = sig;
        }
    };

    Nodo* primero;
    int cantidad;

public:
    ListaReales();
    ~ListaReales();

    void agregarInicio(double valor);
    void agregarFinal(double valor);
    bool eliminaInicio();
    bool eliminaFinal();
    bool vacia() const;
    int getCantidad() const;
    string toString() const;

    double suma() const;
    double promedio() const;
    double producto() const;
    int contarPositivos() const;
    int contarNegativos() const;
    double encontrarMayor() const;
    double encontrarMenor() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAREALES_H