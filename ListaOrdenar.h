//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENAR_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENAR_H

#include <sstream>
using namespace std;

class ListaOrdenar {
private:
    struct Nodo {
        int dato;
        Nodo* siguiente;
        
        Nodo(int v, Nodo* sig = nullptr){ dato = v; siguiente = sig; }
    };
    
    Nodo* primero;

public:
    ListaOrdenar();
    ~ListaOrdenar();
    
    void agregar(int valor);
    bool vacia() const;
    string toString() const;
    
    void ordenarBurbuja();
    void ordenarSeleccion();
    void ordenarInsercion();
    bool estaOrdenada();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAORDENAR_H