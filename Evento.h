//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EVENTO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EVENTO_H

#include <sstream>
using namespace std;

class Evento {
private:
    string id;
    string nombre;
    string fecha;
    string lugar;
    int capacidad;
    double precioEntrada;

public:
    Evento(string id, string nombre, string fecha, string lugar, int capacidad, double precioEntrada);
    
    string toString() const;
    
    string getId();
    string getNombre();
    string getFecha();
    string getLugar();
    int getCapacidad();
    double getPrecioEntrada();
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_EVENTO_H