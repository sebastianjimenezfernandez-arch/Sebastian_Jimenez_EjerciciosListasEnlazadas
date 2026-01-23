//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS2_H

#include "Curso2.h"
#include <sstream>
using namespace std;

class ListaCursos2 {
private:
    struct Nodo {
        Curso2* curso;
        Nodo* siguiente;
        
        Nodo(Curso2* c, Nodo* sig = nullptr){ curso = c; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaCursos2();
    ~ListaCursos2();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void agregarCurso(Curso2* c);
    Curso2* buscarPorCodigo(string codigo);
    int totalCreditos();
    int contarPorProfesor(string profesor);
    ListaCursos2* cursosPorProfesor(string profesor);
    Curso2* cursoConMasCreditos();
    bool hayConflictoHorario(Curso2* c);
    double promedioCreditos();
    int contarCursosPorHorario(string horario);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTACURSOS_H