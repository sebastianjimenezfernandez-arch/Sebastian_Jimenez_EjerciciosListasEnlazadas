//
// Created by gseba on 20/1/2026.
//

#include "Producto.h"

Producto::Producto(string c,string n,double p,int s){
    codigo=c;
    nombre=n;
    precio=p;
    stock=s;
}

string Producto::getNombre() {
    return nombre;
}

string Producto::getCodigo() {
    return codigo;
}
double Producto::getPrecio(){
    return precio;
}
int Producto::getStock() {
    return stock;
}
void Producto::setStock(int s) {
    stock=s;
}