//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPERSONAS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPERSONAS_H
#include "Persona.h"

class ListaPersonas {
private:
    struct Nodo {
        Persona* persona;
        Nodo *siguiente;

        Nodo(Persona* v, Nodo* s = nullptr) {
            persona = v;
            siguiente = s;
        }
    };

    Nodo *inicio;
    Nodo *fin;
    int cant;

public:
    ListaPersonas();
    ~ListaPersonas();
    string toString() const;

    void agregarPersona(Persona *persona);
    Persona *buscarPorNombre(string nombre);
    int contarPorGenero(string genero);
    double promedioEdades();
    Persona* personaMasJoven();
    Persona* personaMasVieja();
    int contarMayoresDe(int edad);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPERSONAS_H