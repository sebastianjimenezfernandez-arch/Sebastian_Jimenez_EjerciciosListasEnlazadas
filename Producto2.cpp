//
// Created by gseba on 21/1/2026.
//

#include "Producto2.h"

Producto2::Producto2(string codigo, string nombre, double precio, int stock, string categoria, string proveedor) {
    this->codigo = codigo;
    this->nombre = nombre;
    this->precio = precio;
    this->stock = stock;
    this->categoria = categoria;
    this->proveedor = proveedor;
    this->ventas = 0;
}

string Producto2::toString() const {
    stringstream ss;
    ss << "Codigo: " << codigo << endl;
    ss << "Nombre: " << nombre << endl;
    ss << "Precio: " << precio << endl;
    ss << "Stock: " << stock << endl;
    ss << "Categoria: " << categoria << endl;
    ss << "Proveedor: " << proveedor << endl;
    ss << "Ventas: " << ventas << endl;
    return ss.str();
}

string Producto2::getCodigo() {
    return codigo;
}

string Producto2::getNombre() {
    return nombre;
}

double Producto2::getPrecio() {
    return precio;
}

int Producto2::getStock() {
    return stock;
}

string Producto2::getCategoria() {
    return categoria;
}

string Producto2::getProveedor() {
    return proveedor;
}

int Producto2::getVentas() {
    return ventas;
}

void Producto2::setStock(int stock) {
    this->stock = stock;
}

void Producto2::incrementarVentas(int cantidad) {
    this->ventas += cantidad;
}