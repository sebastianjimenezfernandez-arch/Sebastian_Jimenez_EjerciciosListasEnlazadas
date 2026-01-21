//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPILA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPILA_H
#include <sstream>
using namespace std;

class ListaPila {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;
        Nodo(int v, Nodo* sig = nullptr){
            dato = v;
            siguiente = sig;
        }
    };

    Nodo* tope;
    int cont;

public:
    ListaPila();
    ~ListaPila();
    void push(int valor);
    int pop();
    int top() const;
    bool estaVacia() const;
    int tamano() const;
    string mostrarPila() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPILA_H