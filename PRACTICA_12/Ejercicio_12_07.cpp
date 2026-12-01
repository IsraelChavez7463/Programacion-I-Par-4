//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

void llerarchivo()
{
    ifstream archivo("calificaciones.txt");
    ofstream salida("promedio.txt");

    string linea;

    while (getline(archivo,linea))
    {
        stringstream ss(linea);
        string nombre;
        float notas;
        float suma;
        int cont;

        ss >> nombre;

        while (ss >> notas)
        {
            suma+=notas;
            cont++;
        }

        float promedio = suma / cont;
        salida << nombre<< " "<<promedio<<endl;

    }

    archivo.close();
    salida.close();
}



int main ()
{
    llerarchivo();
    return 0;
}