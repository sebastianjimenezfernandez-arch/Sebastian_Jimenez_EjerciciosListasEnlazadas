//
// Created by gseba on 21/1/2026.
//

#include "Reserva.h"

Reserva::Reserva(int i,string c,string f,double m,string e){
    id=i;
    cliente=c;
    fecha=f;
    monto=m;
    estado=e;
}

string Reserva::toString() const{
    stringstream ss;

    ss << "Id: " << id << endl;
    ss << "Cliente: " << cliente << endl;
    ss << "Fecha: " << fecha << endl;
    ss << "Monto: " << monto << endl;
    ss << "Estado: " << estado << endl;
    return ss.str();
}

int Reserva::getId() {
    return id;
}
string Reserva::getCliente() {
    return cliente;
}
string Reserva::getEstado() {
    return estado;
}
double Reserva::getMonto() {
    return monto;
}
void Reserva::setEstado(string e) {
    estado=e;
}