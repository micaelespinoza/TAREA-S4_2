#include "ListaCircular.h"
#include <iostream>

ListaCircular::ListaCircular() : cabeza(nullptr), tamano(0) {}

ListaCircular::~ListaCircular() {
    while (!estaVacia()) {
        eliminarInicio();
    }
}

void ListaCircular::insertarInicio(int valor) {
    Nodo* nuevo = new Nodo(valor);
    if (estaVacia()) {
        nuevo->siguiente = nuevo->anterior = nuevo;
        cabeza = nuevo;
    } else {
        Nodo* ultimo = cabeza->anterior;
        nuevo->siguiente = cabeza;
        nuevo->anterior = ultimo;
        ultimo->siguiente = cabeza->anterior = nuevo;
        cabeza = nuevo;
    }
    tamano++;
}

void ListaCircular::insertarFinal(int valor) {
    if (estaVacia()) {
        insertarInicio(valor);
    } else {
        Nodo* nuevo = new Nodo(valor);
        Nodo* ultimo = cabeza->anterior;
        
        nuevo->siguiente = cabeza;
        nuevo->anterior = ultimo;
        ultimo->siguiente = nuevo;
        cabeza->anterior = nuevo;
        tamano++;
    }
}

void ListaCircular::insertarPosicion(int valor, int pos) {
    if (pos <= 0) { insertarInicio(valor); return; }
    if (pos >= tamano) { insertarFinal(valor); return; }

    Nodo* nuevo = new Nodo(valor);
    Nodo* actual = cabeza;
    for (int i = 0; i < pos; ++i) actual = actual->siguiente;

    nuevo->anterior = actual->anterior;
    nuevo->siguiente = actual;
    actual->anterior->siguiente = nuevo;
    actual->anterior = nuevo;
    tamano++;
}

void ListaCircular::eliminarInicio() {
    if (estaVacia()) return;

    Nodo* temp = cabeza;
    if (tamano == 1) {
        cabeza = nullptr;
    } else {
        Nodo* ultimo = cabeza->anterior;
        cabeza = cabeza->siguiente;
        ultimo->siguiente = cabeza;
        cabeza->anterior = ultimo;
    }
    delete temp;
    tamano--;
}

void ListaCircular::eliminarFinal() {
    if (estaVacia() || tamano == 1) {
        eliminarInicio();
    } else {
        Nodo* ultimo = cabeza->anterior;
        ultimo->anterior->siguiente = cabeza;
        cabeza->anterior = ultimo->anterior;
        delete ultimo;
        tamano--;
    }
}

void ListaCircular::eliminarPosicion(int pos) {
    if (estaVacia() || pos <= 0) { eliminarInicio(); return; }
    if (pos >= tamano - 1) { eliminarFinal(); return; }

    Nodo* actual = cabeza;
    for (int i = 0; i < pos; ++i) actual = actual->siguiente;

    actual->anterior->siguiente = actual->siguiente;
    actual->siguiente->anterior = actual->anterior;
    delete actual;
    tamano--;
}

void ListaCircular::mostrar() const {
    if (estaVacia()) return;
    Nodo* actual = cabeza;
    do {
        std::cout << actual->dato << " <-> ";
        actual = actual->siguiente;
    } while (actual != cabeza);
    std::cout << "(vuelve al inicio)" << std::endl;
}