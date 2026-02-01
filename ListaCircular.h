#ifndef LISTACIRCULAR_H
#define LISTACIRCULAR_H

#include "Nodo.h"

class ListaCircular {
private:
    Nodo* cabeza;
    int tamano;

public:
    ListaCircular();
    ~ListaCircular();

    // Inserciones
    void insertarInicio(int valor);
    void insertarFinal(int valor);
    void insertarPosicion(int valor, int pos);

    // Eliminaciones
    void eliminarInicio();
    void eliminarFinal();
    void eliminarPosicion(int pos);

    void mostrar() const;
    bool estaVacia() const { return cabeza == nullptr; }
};

#endif