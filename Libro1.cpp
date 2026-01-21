//
// Created by gseba on 20/1/2026.
//

#include "Libro1.h"

Libro1::Libro1(string i,string t,string a,int an,bool d){
    isbn=i;
    titulo=t;
    autor=a;
    anio=an;
    disponible=d;
}

string Libro1::toString() const {
    stringstream ss;
    ss << "Titulo: " << titulo << endl;
    ss << "Autor: " << autor << endl;
    ss << "ISBN: " << isbn << endl;
    ss << "Disponible: " << ((disponible) ? "Disponible" : "No disponible") << endl;
    return ss.str();

}

string Libro1::getISBN() {
    return isbn;
}
string Libro1::getTitulo() {
    return titulo;
}
string Libro1::getAutor() {
    return autor;
}
bool Libro1::isDisponible() {
    return disponible;
}
void Libro1::setDisponible(bool d) {
    disponible=d;
}