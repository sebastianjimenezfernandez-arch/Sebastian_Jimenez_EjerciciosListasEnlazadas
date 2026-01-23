//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS2_H

#include "Empleado2.h"
#include <sstream>
using namespace std;

class ListaEmpleados2 {
private:
    struct Nodo {
        Empleado2* empleado;
        Nodo* siguiente;

        Nodo(Empleado2* e, Nodo* sig = nullptr){ empleado = e; siguiente = sig; }
    };

    Nodo* primero;
    int cantidad;

public:
    ListaEmpleados2();
    ~ListaEmpleados2();

    bool vacia() const;
    int getCantidad() const;
    string toString() const;

    void contratarEmpleado(Empleado2* e);
    bool despedirEmpleado(int id);
    double salarioPromedio();
    double salarioPromedioPorDepto(string depto);
    double salarioTotal();
    Empleado2* empleadoMejorPagado();
    Empleado2* empleadoMejorPagadoPorDepto(string depto);
    int contarPorDepartamento(string depto);
    ListaEmpleados2* empleadosPorDepartamento(string depto);
    void aumentarSalario(double porcentaje);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LISTAEMPLEADOS_H