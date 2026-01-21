//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARANGO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARANGO_H
#include <sstream>
using namespace std;


class ListaRango {
private:
    struct Nodo {
        int valor;
        Nodo* sig;

        Nodo(int v, Nodo* s = nullptr) {
            valor = v;
            sig = s;
        }
    };
    Nodo* inicio;
    Nodo* fin;
    int cant;

public:
    ListaRango();
    ~ListaRango();
    string toString() const;

    ListaRango* obtenerRango(int inicio, int fin);
    void eliminarRango(int inicio, int fin);
    void insertarEnPosicion(int posicion, int valor);
    bool eliminarEnPosicion(int posicion);
    int obtenerEnPosicion(int posicion);

};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTARANGO_H