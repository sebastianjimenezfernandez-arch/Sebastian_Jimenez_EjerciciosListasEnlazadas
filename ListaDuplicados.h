//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADUPLICADOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADUPLICADOS_H
#include <sstream>
using namespace std;

class ListaDuplicados {
private:
    struct Nodo {
        int elemento;
        Nodo* siguiente;

        Nodo(int v, Nodo* s = nullptr) {
            elemento = v;
            siguiente = s;
        }
    };

    Nodo* inicio;
    Nodo* fin;
    int cant;

public:
    ListaDuplicados();
    ~ListaDuplicados();
    string toString() const;

    void agregarFinal(int);
    bool tieneDuplicados();
    void eliminarDuplicados();
    int contarUnicos();
    ListaDuplicados* obtenerUnicos();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTADUPLICADOS_H