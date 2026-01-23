//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES2_H

#include "Estudiante2.h"
#include <sstream>
using namespace std;

class ListaEstudiantes2 {
private:
    struct Nodo {
        Estudiante2* estudiante;
        Nodo* siguiente;
        
        Nodo(Estudiante2* e, Nodo* sig = nullptr){ estudiante = e; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaEstudiantes2();
    ~ListaEstudiantes2();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void agregarEstudiante(Estudiante2* e);
    Estudiante2* buscarPorCarnet(string carnet);
    double promedioGeneral();
    double promedioPorCarrera(string carrera);
    int contarPorCarrera(string carrera);
    int contarPorSemestre(int semestre);
    ListaEstudiantes2* estudiantesAprobados(double notaMinima);
    Estudiante2* mejorEstudiantePorCarrera(string carrera);
    void aplicarCurva(double porcentaje);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAESTUDIANTES_H