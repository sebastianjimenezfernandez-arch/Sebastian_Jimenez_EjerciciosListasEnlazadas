//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO2_H

#include <sstream>
using namespace std;

class Empleado2 {
private:
    int id;
    string nombre;
    double salario;
    string departamento;
    string cargo;
    string fechaIngreso;

public:
    Empleado2(int id, string nombre, double salario, string departamento, string cargo, string fechaIngreso);

    string toString() const;

    int getId();
    string getNombre();
    double getSalario();
    string getDepartamento();
    string getCargo();
    string getFechaIngreso();

    void setSalario(double salario);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO_H