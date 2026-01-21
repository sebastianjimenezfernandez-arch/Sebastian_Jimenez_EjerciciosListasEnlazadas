//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO_H
#include <string>
using namespace std;

class Curso {
private:
    string codigo;
    string nombre;
    int creditos;
    string profesor;

public:
    Curso();
    Curso(string, string, int, string);

    string getCodigo() const;
    string getNombre() const;
    int getCreditos() const;
    string getProfesor() const;

};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO_H