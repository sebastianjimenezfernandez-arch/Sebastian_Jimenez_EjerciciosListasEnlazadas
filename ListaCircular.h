//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACIRCULAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACIRCULAR_H

#include <sstream>
using namespace std;

class ListaCircular {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };

    Nodo* primero;

public:
    ListaCircular();
    ~ListaCircular();

    void agregar(int valor);
    bool eliminar(int valor);
    bool buscar(int valor);
    int contarElementos();
    void recorrerCompleto();
    string toString() const;
    bool vacia() const;
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACIRCULAR_H