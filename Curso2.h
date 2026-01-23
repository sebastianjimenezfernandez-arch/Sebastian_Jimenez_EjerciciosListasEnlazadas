//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO2_H

#include <sstream>
using namespace std;

class Curso2 {
private:
    string codigo;
    string nombre;
    int creditos;
    string profesor;
    string horario;
    string aula;

public:
    Curso2(string codigo, string nombre, int creditos, string profesor, string horario, string aula);
    
    string toString() const;
    
    string getCodigo();
    string getNombre();
    int getCreditos();
    string getProfesor();
    string getHorario();
    string getAula();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_CURSO_H