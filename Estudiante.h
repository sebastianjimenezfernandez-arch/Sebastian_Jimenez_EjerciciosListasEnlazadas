//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE_H
#include <sstream>
using namespace std;

class Estudiante {
private:
    string nombre;
    string carnet;
    double promedio;

public:
    Estudiante(string nombre, string carnet, double promedio);
    string getNombre();
    string getCarnet();
    double getPromedio();
    void setPromedio(double promedio);
    string toString() const;
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE_H