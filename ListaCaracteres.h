//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARACTERES_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARACTERES_H
#include <string>
using namespace std;

class ListaCaracteres {
private:
    struct Nodo {
        char caracter;
        Nodo* siguiente;
        Nodo(char c, Nodo* sig = nullptr){
            caracter = c;
            siguiente = sig;
        }
    };

    Nodo* primero;
    int tamano;

public:
    ListaCaracteres();
    ~ListaCaracteres();

    void agregarInicio(char c);
    void agregarFinal(char c);
    int contarCaracter(char c) const;
    bool esPalindromo() const;
    string obtenerCadena() const;
    void invertir();
    bool vacia() const;
    void limpiar();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACARACTERES_H