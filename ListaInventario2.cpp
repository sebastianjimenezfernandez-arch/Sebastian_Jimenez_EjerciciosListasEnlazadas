//
// Created by gseba on 21/1/2026.
//

#include "ListaInventario2.h"

ListaInventario2::ListaInventario2() {
    primero = nullptr;
    cantidad = 0;
}

ListaInventario2::~ListaInventario2() {
    while (primero != nullptr) {
        Nodo* aux = primero;
        primero = primero->siguiente;
        delete aux->producto;
        delete aux;
    }
}

bool ListaInventario2::vacia() const {
    return primero == nullptr;
}

int ListaInventario2::getCantidad() const {
    return cantidad;
}

string ListaInventario2::toString() const {
    if (primero == nullptr)
        return "Inventario vacio";
    
    stringstream ss;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        ss << aux->producto->toString();
        
        if (aux->siguiente != nullptr)
            ss << "-------------------" << endl;
        
        aux = aux->siguiente;
    }
    
    return ss.str();
}

void ListaInventario2::agregarProducto(Producto2* p) {
    Nodo* nuevo = new Nodo(p);
    
    if (vacia()) {
        primero = nuevo;
    } else {
        Nodo* aux = primero;
        while (aux->siguiente != nullptr) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
    cantidad++;
}

bool ListaInventario2::venderProducto(string codigo, int cantidad) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->producto->getCodigo() == codigo) {
            if (aux->producto->getStock() >= cantidad) {
                aux->producto->setStock(aux->producto->getStock() - cantidad);
                aux->producto->incrementarVentas(cantidad);
                return true;
            } else {
                return false;
            }
        }
        aux = aux->siguiente;
    }
    return false;
}

bool ListaInventario2::reponerProducto(string codigo, int cantidad) {
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->producto->getCodigo() == codigo) {
            aux->producto->setStock(aux->producto->getStock() + cantidad);
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}

int ListaInventario2::productosAgotados() {
    int cont = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->producto->getStock() == 0)
            cont++;
        aux = aux->siguiente;
    }
    return cont;
}

double ListaInventario2::valorTotalInventario() {
    double total = 0;
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        total += aux->producto->getPrecio() * aux->producto->getStock();
        aux = aux->siguiente;
    }
    return total;
}

ListaInventario2* ListaInventario2::productosPorCategoria(string categoria) {
    ListaInventario2* lista = new ListaInventario2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->producto->getCategoria() == categoria)
            lista->agregarProducto(aux->producto);
        aux = aux->siguiente;
    }
    return lista;
}

ListaInventario2* ListaInventario2::productosPorProveedor(string proveedor) {
    ListaInventario2* lista = new ListaInventario2();
    Nodo* aux = primero;
    
    while (aux != nullptr) {
        if (aux->producto->getProveedor() == proveedor)
            lista->agregarProducto(aux->producto);
        aux = aux->siguiente;
    }
    return lista;
}

Producto2* ListaInventario2::productoMasVendido() {
    if (!primero) return nullptr;
    
    Nodo* aux = primero;
    Producto2* masVendido = aux->producto;
    
    while (aux != nullptr) {
        if (aux->producto->getVentas() > masVendido->getVentas())
            masVendido = aux->producto;
        aux = aux->siguiente;
    }
    return masVendido;
}