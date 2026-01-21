//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADIVIDIR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADIVIDIR_H
#include <sstream>
using namespace std;

class ListaDividir {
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
    ListaDividir();
    ~ListaDividir();

    bool vacia() const;
    int getCant() const;

    void agregarFinal(int v);

    ListaDividir* dividir(int posicion);
    ListaDividir* obtenerPrimeraMitad();
    ListaDividir* obtenerSegundaMitad();
    void eliminarMitad();

    string toString() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADIVIDIR_H