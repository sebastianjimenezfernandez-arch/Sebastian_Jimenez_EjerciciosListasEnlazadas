//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABUSQUEDA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABUSQUEDA_H
#include <sstream>
using namespace std;

class ListaBusqueda {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;
        Nodo(int v, Nodo* sig = nullptr){
            dato = v;
            siguiente = sig;
        }
    };

    Nodo* primero;
    int cantidad;

public:
    ListaBusqueda();
    ~ListaBusqueda();

    bool vacia() const;
    void agregarFinal(int valor);

    string toString() const;
    bool buscar(int valor) const;
    int contarApariciones(int valor) const;
    int obtenerPosicion(int valor) const;
    bool eliminarPorValor(int valor);
    int eliminarTodasOcurrencias(int valor);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTABUSQUEDA_H