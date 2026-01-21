//
// Created by gseba on 21/1/2026.
//

#include "Factura.h"

Factura::Factura(int n,string c,double m,string f){
    numero=n;
    cliente=c;
    monto=m;
    fecha=f;
}

string Factura::toString() const{
    stringstream ss;
    ss << "Numero: " << numero << endl;
    ss << "Cliente: " << cliente << endl;
    ss << "Monto: " << monto << endl;
    ss << "Fecha: " << fecha << endl;
    return ss.str();
}

int Factura::getNumero() {
    return numero;
}
string Factura::getCliente() {
    return cliente;
}
double Factura::getMonto() {
    return monto;
}