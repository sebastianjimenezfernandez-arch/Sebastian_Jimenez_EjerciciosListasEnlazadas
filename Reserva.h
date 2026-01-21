//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA_H
#include <sstream>
using namespace std;

class Reserva {
private:
    int id;
    string cliente;
    string fecha;
    double monto;
    string estado;

public:
    Reserva(int i,string c,string f,double m,string e);
    string toString() const;

    int getId();
    string getCliente();
    string getEstado();
    double getMonto();
    void setEstado(string e);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_RESERVA_H