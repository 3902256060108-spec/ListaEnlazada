#ifndef LISTA_H
#define LISTA_H

#include "Nodo.h"

class Lista
{
private:
// el puntero Nodo apunta a la direccion de inicio en memoria
    Nodo* inicio;
// no se guarda un puntero para cada nodo porque
// al conocer el primer Nodo puedo llegar a todos los demás 
//solo necesitamos guardar la cabeza

public:

    Lista();

    void insertar(int id, string nombre);

    void mostrar();

    void eliminar(int id);

    void generarGraphviz();

    bool listaVacia();

};

#endif