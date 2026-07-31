#ifndef NODO_H
#define NODO_H

//libreria 
#include <string>

using namespace std;


struct Nodo
{
    int id;
    string nombre;

    Nodo* siguiente;
    //* = se guarda la direccion donde esta un nodo
};

#endif