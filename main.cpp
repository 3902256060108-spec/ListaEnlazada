#include <iostream>
#include "Lista.h"

using namespace std;

int main()
{
    //se inicia la lista vacia
    Lista lista;

    int opcion;
    int id;
    string nombre;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Insertar nodo" << endl;
        cout << "2. Mostrar lista" << endl;
        cout << "3. Eliminar nodo" << endl;
        cout << "4. Generar reporte Graphviz" << endl;
        cout << "5. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingrese el ID: ";
                cin >> id;

               while(id <= 0)
              {
                cout << "El ID debe ser mayor que cero: ";
                 cin >> id;
              }

             cin.ignore();

               cout << "Ingrese el nombre: ";
               getline(cin, nombre);

               while(nombre.empty())
               {
                 cout << "El nombre no puede estar vacio: ";
                 getline(cin, nombre);
                }

                lista.insertar(id, nombre);

                cout << "Nodo insertado correctamente." << endl;

                break;

            case 2:
                lista.mostrar();

                break;

            case 3:
                cout << "Ingrese el ID a eliminar: ";
                cin >> id;

                while(id <= 0)
                {
                   cout << "El ID debe ser mayor que cero: ";
                   cin >> id;
                }

                lista.eliminar(id);

                break;

            case 4:
                 lista.generarGraphviz();


                break;
            case 5:

              cout << "Hasta luego." << endl;

              break; 

            default:
                cout << "Opcion invalida." << endl;
        }

    }while(opcion != 5);

    return 0;
}