//
// Created by gseba on 20/1/2026.
//

#include "ListaCaracteres.h"

ListaCaracteres::ListaCaracteres(){
    primero = nullptr;
    tamano = 0;
}

ListaCaracteres::~ListaCaracteres() {
    limpiar();
}

void ListaCaracteres::limpiar() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
    tamano = 0;
}

bool ListaCaracteres::vacia() const {
    return primero == nullptr;
}

void ListaCaracteres::agregarInicio(char c) {
    primero = new Nodo(c, primero);
    tamano++;
}

void ListaCaracteres::agregarFinal(char c) {
    Nodo* nuevo = new Nodo(c);
    if (vacia()) {
        primero = nuevo;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente != nullptr) aux = aux->siguiente;
        aux->siguiente = nuevo;
    }
    tamano++;
}

int ListaCaracteres::contarCaracter(char c) const {
    int contador = 0;

    Nodo* aux = primero;
    while (aux != nullptr) {
        if (aux->caracter == c) contador++;
        aux = aux->siguiente;
    }
    return contador;
}

string ListaCaracteres::obtenerCadena() const {
    string cadena = "";

    Nodo* aux = primero;
    while (aux != nullptr) {
        cadena += aux->caracter;
        aux = aux->siguiente;
    }
    return cadena;
}

void ListaCaracteres::invertir() {
    if (vacia() || primero->siguiente == nullptr) return;

    Nodo* previo = nullptr;
    Nodo* actual = primero;
    Nodo* proximo = nullptr;

    while (actual != nullptr) {
        proximo = actual->siguiente;
        actual->siguiente = previo;
        previo = actual;
        actual = proximo;
    }
    primero = previo;
}

bool ListaCaracteres::esPalindromo() const {
    if (vacia() || primero->siguiente == nullptr) return false;

    string original = obtenerCadena();
    string invertida = "";

    int i = 0;

    while (original[i] != '\0') {
        i++;
    }

    for (int j = i - 1; j >= 0; j--) {
        invertida += original[j];
    }

    return original == invertida;
}