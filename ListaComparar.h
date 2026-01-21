//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOMPARAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOMPARAR_H
#include <sstream>
using namespace std;


class ListaComparar {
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
    bool existe(int valor) const;

public:
    ListaComparar();
    ~ListaComparar();

    bool vacia() const;
    int getCant() const;

    void agregarFinal(int v);

    bool sonIguales(ListaComparar* otra);
    bool contiene(ListaComparar* otra);
    ListaComparar* diferencia(ListaComparar* otra);
    ListaComparar* interseccion(ListaComparar* otra);

    string toString() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOMPARAR_H