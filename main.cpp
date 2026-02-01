#include "ListaCircular.h"
#include <iostream>

int main() {
    ListaCircular lista;

    lista.insertarInicio(10);
    lista.insertarFinal(20);
    lista.insertarPosicion(15, 1); // En medio
    
    std::cout << "Lista inicial: ";
    lista.mostrar();

    lista.eliminarInicio();
    std::cout << "Tras eliminar inicio: ";
    lista.mostrar();

    lista.eliminarFinal();
    std::cout << "Tras eliminar final: ";
    lista.mostrar();

    return 0;
}