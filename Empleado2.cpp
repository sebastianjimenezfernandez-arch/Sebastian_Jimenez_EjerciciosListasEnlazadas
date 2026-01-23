//
// Created by gseba on 21/1/2026.
//

#include "Empleado2.h"

Empleado2::Empleado2(int id, string nombre, double salario, string departamento, string cargo, string fechaIngreso) {
    this->id = id;
    this->nombre = nombre;
    this->salario = salario;
    this->departamento = departamento;
    this->cargo = cargo;
    this->fechaIngreso = fechaIngreso;
}

string Empleado2::toString() const {
    stringstream ss;
    ss << "ID: " << id << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Salario: " << salario << endl;
    ss << "Departamento: " << departamento << endl;
    ss << "Cargo: " << cargo << endl;
    ss << "Fecha Ingreso: " << fechaIngreso << endl;
    return ss.str();
}

int Empleado2::getId() {
    return id;
}

string Empleado2::getNombre() {
    return nombre;
}

double Empleado2::getSalario() {
    return salario;
}

string Empleado2::getDepartamento() {
    return departamento;
}

string Empleado2::getCargo() {
    return cargo;
}

string Empleado2::getFechaIngreso() {
    return fechaIngreso;
}

void Empleado2::setSalario(double salario) {
    this->salario = salario;
}