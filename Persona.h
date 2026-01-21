//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PERSONA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PERSONA_H
#include <sstream>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
    string genero;

public:
    Persona(string nombre, int edad, string genero);
    string getNombre();
    int getEdad();
    string getGenero();
    string toString() const;

};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_PERSONA_H