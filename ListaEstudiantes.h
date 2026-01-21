//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES_H
#include "Estudiante.h"

class ListaEstudiantes {
private:
    struct Nodo {
        Estudiante* estudiante;
        Nodo* siguiente;

        Nodo(Estudiante* v, Nodo* s = nullptr) {
            estudiante = v;
            siguiente = s;
        }
    };

    Nodo* inicio;
    Nodo* fin;
    int cant;

public:
    ListaEstudiantes();
    ~ListaEstudiantes();
    string toString() const;

    void agregarEstudiante(Estudiante* e);
    Estudiante* buscarPorCarnet(string carnet);
    double promedioGrupo();
    int contarAprobados(double notaMinima);
    int contarReprobados(double notaMinima);
    Estudiante* mejorEstudiante();
    void aplicarCurva(double porcentaje);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES_H