//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENADA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENADA_H
#include <sstream>
using namespace std;

class ListaOrdenada {
private:
    struct Nodo{
        int valor;
        Nodo* siguiente;

        Nodo(int v, Nodo* s = nullptr) {
            valor = v;
            siguiente = s;
        }
    };

    Nodo* inicio;
    Nodo* fin;
    int cant;

public:
    ListaOrdenada();
    ~ListaOrdenada();
    string toString() const;

    void insertarOrdenado(int valor);
    void insertarOrdenadoDesc(int valor);
    bool estaOrdenada();
    void ordenar();
    void ordenarDesc();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENADA_H