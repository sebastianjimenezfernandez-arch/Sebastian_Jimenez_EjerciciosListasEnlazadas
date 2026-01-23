//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PROYECTO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PROYECTO_H

#include "Tarea.h"
#include <sstream>
using namespace std;

class Proyecto {
private:
    struct Nodo {
        Tarea* tarea;
        Nodo* siguiente;
        
        Nodo(Tarea* t, Nodo* sig = nullptr){ tarea = t; siguiente = sig; }
    };
    
    string codigo;
    string nombre;
    Nodo* listaTareas;
    string fechaInicio;
    string fechaFin;

public:
    Proyecto(string codigo, string nombre, string fechaInicio, string fechaFin);
    ~Proyecto();
    
    string toString() const;
    
    string getCodigo();
    string getNombre();
    string getFechaInicio();
    string getFechaFin();
    
    void agregarTarea(Tarea* t);
    int contarTareas();
    int contarTareasPorEstado(string estado);
    int contarTareasPorResponsable(string responsable);
    bool completarTarea(int idTarea);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PROYECTO_H