//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOLA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOLA_H
using namespace std;

class ListaCola {
private:
    struct Nodo {
        int elemento;
        Nodo *siguiente;

        Nodo(int v, Nodo* s = nullptr) {
            elemento = v;
            siguiente = s;
        }
    };

    Nodo *inicio;
    Nodo *fin;
    int cant;

public:
    ListaCola();
    ~ListaCola();

    void encolar(int valor);
    int desencolar();
    int frente();
    bool estaVacia();
    int tamano();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACOLA_H