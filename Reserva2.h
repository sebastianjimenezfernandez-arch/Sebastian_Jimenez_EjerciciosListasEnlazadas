//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA2_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA2_H

#include <sstream>
using namespace std;

class Reserva2 {
private:
    int id;
    string cliente;
    string fechaEntrada;
    string fechaSalida;
    int habitacion;
    double monto;
    string estado;

public:
    Reserva2(int id, string cliente, string fechaEntrada, string fechaSalida, int habitacion, double monto, string estado);
    
    string toString() const;
    
    int getId();
    string getCliente();
    string getFechaEntrada();
    string getFechaSalida();
    int getHabitacion();
    double getMonto();
    string getEstado();
    
    void setEstado(string estado);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA_H