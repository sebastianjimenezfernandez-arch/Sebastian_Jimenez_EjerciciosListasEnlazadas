//
// Created by gseba on 20/1/2026.
//

#ifndef SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H
#define SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H
#include <sstream>
using namespace std;

class Libro1 {
private:
    string isbn, titulo, autor;
    int anio;
    bool disponible;

public:
    Libro1(string i,string t,string a,int an,bool d);
    string toString() const;

    string getISBN();
    string getTitulo();
    string getAutor();
    bool isDisponible();
    void setDisponible(bool d);
};


#endif //SEBASTIAN_JIMENEZ_EJERCICIOSLISTASENLAZADAS_LIBRO_H