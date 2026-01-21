//
// Created by gseba on 21/1/2026.
//

#include "Libro2.h"

Libro2::Libro2(string isbn, string titulo, string autor, int anio, bool disponible, string categoria, double precio) {
    this->ISBN = isbn;
    this->titulo = titulo;
    this->autor = autor;
    this->anio = anio;
    this->disponible = disponible;
    this->categoria = categoria;
    this->precio = precio;
}

string Libro2::toString() const {
    stringstream ss;
    ss << "ISBN: " << ISBN << endl;
    ss << "Titulo: " << titulo << endl;
    ss << "Autor: " << autor << endl;
    ss << "Anio: " << anio << endl;
    ss << "Disponible: " << (disponible ? "Si" : "No") << endl;
    ss << "Categoria: " << categoria << endl;
    ss << "Precio: " << precio << endl;
    return ss.str();
}

string Libro2::getISBN() {
    return ISBN;
}

string Libro2::getTitulo() {
    return titulo;
}

string Libro2::getAutor() {
    return autor;
}

int Libro2::getAnio() {
    return anio;
}

bool Libro2::isDisponible() {
    return disponible;
}

string Libro2::getCategoria() {
    return categoria;
}

double Libro2::getPrecio() {
    return precio;
}

void Libro2::setDisponible(bool disponible) {
    this->disponible = disponible;
}