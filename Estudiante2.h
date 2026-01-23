//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE2_H

#include <sstream>
using namespace std;

class Estudiante2 {
private:
    string carnet;
    string nombre;
    int edad;
    double promedio;
    string carrera;
    int semestre;

public:
    Estudiante2(string carnet, string nombre, int edad, double promedio, string carrera, int semestre);
    
    string toString() const;
    
    string getCarnet();
    string getNombre();
    int getEdad();
    double getPromedio();
    string getCarrera();
    int getSemestre();
    
    void setPromedio(double promedio);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_ESTUDIANTE_H