//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACONCATENAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACONCATENAR_H
#include <sstream>
using namespace std;

class ListaConcatenar {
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
    ListaConcatenar();
    ~ListaConcatenar();

    bool vacia() const;
    int getCant() const;

    void agregarFinal(int v);

    void concatenar(ListaConcatenar* otra);
    ListaConcatenar* unir(ListaConcatenar* otra);
    void insertarLista(int posicion, ListaConcatenar* otra);

    string toString() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACONCATENAR_H