//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO_H
#include <sstream>
using namespace std;

class Empleado {
private:
    int id;
    string nombre;
    double salario;
    string departamento;

public:
    Empleado(int i,string n,double s,string d);
    string toString();

    int getId();
    string getNombre();
    double getSalario();
    string getDepartamento();
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EMPLEADO_H