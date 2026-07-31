#include "Lista.h"
#include <iostream>
#include <fstream>
#include <cstdlib>

using namespace std;

//Lista:: = completar la funcion Lista de Lista.h con 
//el constructor Lista()

Lista::Lista()
{
  //la lista está vacia para empezar a guardar Nodos
  //inicializamos el puntero inicio con un valor vacio
  //esto es muy importante porque si no en listaVacia()
  //devolveria false porque inicio ya no sería NULL
  // porque almacenaria la direccion de memoria de un Nodo  
    inicio = NULL;    
}

bool Lista::listaVacia()
{
    return inicio == NULL;
    // == significa comparar, inicio es igaul a Null
    //retorna true
}

void Lista::insertar(int id, string nombre)
{
    //se reserva la memoria para un objeto de tipo Nodo
    Nodo* nuevo = new Nodo;

    //nuevo-> va al nodo donde se guarda la direccion 
    // y llena los atributos   
    nuevo->id = id;
    nuevo->nombre = nombre;
    
    // no apunta a nadie
    nuevo->siguiente = NULL;

    if(listaVacia()){
        // a la cabeza ya le instanciamos un nodo, 
        // el guardado en nuevo
        inicio = nuevo;

    } else {
       //el aux toma la posicion cabeza
        Nodo* aux = inicio;

       //mientras el nodo aux no apunte al vacio
        while (aux->siguiente != NULL)
        { 
            //aux toma la posicion del nodo siguiente
            aux = aux->siguiente;
        }
        
        //la siguiente posicion que tomará será
        //del nodo nuevo
        aux->siguiente = nuevo;
    }
    
}

void Lista::mostrar()
{
    if(listaVacia())
    {
        cout << "La lista esta vacia." << endl;
        return;
    }

    //copia de la dirección del nodo cabeza 
    Nodo* aux = inicio;

    //aux va cambiando para apuntar al siguiente nodo
    //mientras muestra su contenido
    while(aux != NULL)
    {
        cout << "ID: " << aux->id
             << "  Nombre: " << aux->nombre << endl;

        aux = aux->siguiente;
    }
}

void Lista::eliminar(int id)
{
    if(listaVacia())
    {
        cout << "La lista esta vacia." << endl;
        return;
    }
    
    //empezamos desde el inicio 
    Nodo* aux = inicio;
    //antes del inicio no hay nada
    Nodo* anterior = NULL;
    
    //el bucle recorre mientras aux no sea NULL y mientras no sea el id 
    //del que queremos eliminar
     while(aux != NULL && aux->id != id)
    {
        //se intercambian las posiciones en cada vuelta
        anterior = aux;
        aux = aux->siguiente;
    }

    if(aux == NULL)
    {
        cout << "No se encontro el nodo." << endl;
        return;
    }

    if(anterior == NULL)
    {
        inicio = aux->siguiente;
    }
    else
    {
        anterior->siguiente = aux->siguiente;
    }

    delete aux;

    cout << "Nodo eliminado correctamente." << endl;
}

void Lista::generarGraphviz()
{
    ofstream archivo("lista.dot");

    if(!archivo.is_open())
    {
        cout << "No se pudo crear el archivo." << endl;
        return;
    }

    archivo << "digraph Lista {\n";
    archivo << "rankdir=LR;\n";
    archivo << "node [shape=record, style=filled, fillcolor=lightblue];\n\n";

    Nodo* aux = inicio;
    int contador = 0;

    while(aux != NULL)
    {
        archivo << "Nodo" << contador
                << " [label=\"{ID: "
                << aux->id
                << "|Nombre: "
                << aux->nombre
                << "}\"];\n";

        if(aux->siguiente != NULL)
        {
            archivo << "Nodo"
                    << contador
                    << " -> Nodo"
                    << contador + 1
                    << ";\n";
        }

        aux = aux->siguiente;
        contador++;
    }

    archivo << "}";

    archivo.close();

    cout << "Archivo lista.dot generado correctamente." << endl;

    system("dot -Tpng lista.dot -o lista.png");

    cout << "Imagen lista.png generada correctamente." << endl;
}