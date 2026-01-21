//
// Created by gseba on 21/1/2026.
//

#include "Empleado.h"

Empleado::Empleado(int i,string n,double s,string d){
    id=i;
    nombre=n;
    salario=s;
    departamento=d;
}

string Empleado::toString() {
    stringstream ss;
    ss << "Id: " << id << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Salario: " << salario << endl;
    ss << "Departamento: " << departamento << endl;
    return ss.str();
}

int Empleado::getId() {
    return id;
}
string Empleado::getNombre() {
    return nombre;
}
double Empleado::getSalario() {
    return salario;
}
string Empleado::getDepartamento() {
    return departamento;
}