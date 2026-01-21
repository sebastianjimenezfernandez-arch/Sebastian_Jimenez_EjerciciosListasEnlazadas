//
// Created by gseba on 21/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H

#include <sstream>
using namespace std;

class Libro2 {
private:
    string ISBN;
    string titulo;
    string autor;
    int anio;
    bool disponible;
    string categoria;
    double precio;

public:
    Libro2(string isbn, string titulo, string autor, int anio, bool disponible, string categoria, double precio);

    string toString() const;

    string getISBN();
    string getTitulo();
    string getAutor();
    int getAnio();
    bool isDisponible();
    string getCategoria();
    double getPrecio();

    void setDisponible(bool disponible);
};

#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H