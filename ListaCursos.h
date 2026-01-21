//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS_H
#include "Curso.h"

class ListaCursos {
private:
    struct Nodo {
        Curso* valor;
        Nodo* siguiente;

        Nodo(Curso* pV, Nodo* pS = nullptr) {
            valor = pV;
            siguiente = pS;
        }
    };
    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaCursos();
    ~ListaCursos();
    bool vacia() const;

    void agregarCurso(Curso* curso);
    Curso* buscarPorCodigo(string codigo);
    int totalCreditos();
    int contarPorProfesor(string profesor);
    ListaCursos* cursosPorProfesor(string profesor);
    Curso* cursoConMasCreditos();
    double promedioCreditos();

};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS_H