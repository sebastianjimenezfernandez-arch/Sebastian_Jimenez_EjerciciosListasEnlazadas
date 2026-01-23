//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TAREA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TAREA_H

#include <sstream>
using namespace std;

class Tarea {
private:
    int id;
    string descripcion;
    string estado;
    string responsable;
    string fechaLimite;
    int prioridad;

public:
    Tarea(int id, string descripcion, string estado, string responsable, string fechaLimite, int prioridad);
    
    string toString() const;
    
    int getId();
    string getDescripcion();
    string getEstado();
    string getResponsable();
    string getFechaLimite();
    int getPrioridad();
    
    void setEstado(string estado);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_TAREA_H