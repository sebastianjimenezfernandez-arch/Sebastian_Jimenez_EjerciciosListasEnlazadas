//
// Created by gseba on 21/1/2026.
//

#include "Carro.h"

Carro::Carro(string p,string m,int a,double pr){
    placa=p;
    marca=m;
    anio=a;
    precio=pr;
}

string Carro::toString() const{
    stringstream ss;
    ss << placa << " " << marca << " " << anio << " " << precio;
    return ss.str();
}

string Carro::getPlaca() {
    return placa;
}
string Carro::getMarca() {
    return marca;
}
int Carro::getAnio() {
    return anio;
}
double Carro::getPrecio() {
    return precio;
}