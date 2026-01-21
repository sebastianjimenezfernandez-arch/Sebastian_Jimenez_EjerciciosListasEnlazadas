//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAHISTORIAL_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAHISTORIAL_H

#include <sstream>
using namespace std;

class ListaHistorial {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;

        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };

    Nodo* primero;
    Nodo* historial;

public:
    ListaHistorial();
    ~ListaHistorial();

    void agregar(int valor);
    string toString() const;
    bool vacia() const;

    void deshacer();
    void rehacer();
    int historialDisponible();
    void limpiarHistorial();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAHISTORIAL_H