//
// Created by gseba on 20/1/2026.
//

#include "Libro.h"

Libro::Libro(string i,string t,string a,int an,bool d){
    isbn=i;
    titulo=t;
    autor=a;
    anio=an;
    disponible=d;
}

string Libro::toString() const {
    stringstream ss;
    ss << "Titulo: " << titulo << endl;
    ss << "Autor: " << autor << endl;
    ss << "ISBN: " << isbn << endl;
    ss << "Disponible: " << ((disponible) ? "Disponible" : "No disponible") << endl;
    return ss.str();

}

string Libro::getISBN() {
    return isbn;
}
string Libro::getTitulo() {
    return titulo;
}
string Libro::getAutor() {
    return autor;
}
bool Libro::isDisponible() {
    return disponible;
}
void Libro::setDisponible(bool d) {
    disponible=d;
}