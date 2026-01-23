//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPROYECTOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPROYECTOS_H

#include "Proyecto.h"
#include <sstream>
using namespace std;

class ListaProyectos {
private:
    struct Nodo {
        Proyecto* proyecto;
        Nodo* siguiente;
        
        Nodo(Proyecto* p, Nodo* sig = nullptr){ proyecto = p; siguiente = sig; }
    };
    
    Nodo* primero;
    int cantidad;

public:
    ListaProyectos();
    ~ListaProyectos();
    
    bool vacia() const;
    int getCantidad() const;
    string toString() const;
    
    void agregarProyecto(Proyecto* p);
    Proyecto* buscarPorCodigo(string codigo);
    int contarTareasPorEstado(string estado);
    int contarTareasPorResponsable(string responsable);
    ListaProyectos* proyectosPorEstado(string estado);
    Proyecto* proyectoConMasTareas();
    void agregarTareaAProyecto(string codigo, Tarea* t);
    bool completarTarea(string codigoProyecto, int idTarea);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAPROYECTOS_H