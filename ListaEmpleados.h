//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS_H
#include "Empleado.h"

class ListaEmpleados {
private:
    struct Nodo {
        Empleado* valor;
        Nodo* siguiente;
        Nodo(Empleado* v,Nodo* s=nullptr){
            valor=v;
            siguiente=s;
        }
    };

    Nodo* primero;
    Nodo* ultimo;
    int cant;

public:
    ListaEmpleados();
    ~ListaEmpleados();
    string toString() const;

    void agregarEmpleado(Empleado* e);
    Empleado* buscarPorId(int id);
    double salarioPromedio();
    double salarioTotal();
    int contarPorDepartamento(string depto);
    Empleado* empleadoMejorPagado();
    ListaEmpleados* empleadosPorDepartamento(string depto);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS_H