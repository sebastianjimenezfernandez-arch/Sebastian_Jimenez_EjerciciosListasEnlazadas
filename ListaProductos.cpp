//
// Created by gseba on 20/1/2026.
//

#include "ListaProductos.h"

ListaProductos::ListaProductos(){
    primero=ultimo=nullptr;
    cant=0;
}

ListaProductos::~ListaProductos() {
    Nodo* aux = primero;

    while (aux != nullptr) {
        Nodo* paraBorrar = aux;
        aux = aux->siguiente;

        delete paraBorrar->valor;
        delete paraBorrar;
    }

    primero = nullptr;
    ultimo = nullptr;
}

void ListaProductos::agregarProducto(Producto* p){
    Nodo* n=new Nodo(p);
    if(!primero) primero=ultimo=n;
    else{ ultimo->siguiente=n; ultimo=n; }
    cant++;
}

Producto* ListaProductos::buscarPorCodigo(string codigo){
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getCodigo()==codigo) return aux->valor;
        aux=aux->siguiente;
    }
    return nullptr;
}

double ListaProductos::valorTotalInventario(){
    double t=0;
    Nodo* aux=primero;
    while(aux){
        t+=aux->valor->getPrecio()*aux->valor->getStock();
        aux=aux->siguiente;
    }
    return t;
}

Producto* ListaProductos::productoMasCaro(){
    if(!primero) return nullptr;
    Nodo* aux=primero;
    Producto* m=aux->valor;
    while(aux){
        if(aux->valor->getPrecio()>m->getPrecio())
            m=aux->valor;
        aux=aux->siguiente;
    }
    return m;
}

int ListaProductos::productosConStockBajo(int limite){
    int c=0;
    Nodo* aux=primero;
    while(aux){
        if(aux->valor->getStock()<limite) c++;
        aux=aux->siguiente;
    }
    return c;
}

bool ListaProductos::actualizarStock(string codigo,int nuevo){
    Producto* p=buscarPorCodigo(codigo);
    if(p){ p->setStock(nuevo); return true; }
    return false;
}

double ListaProductos::gananciaTotal(){
    return valorTotalInventario();
}