//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

void sacartemperaturaalta()
{
    ifstream archivo("temperatuas.txt");
    ofstream salida ("nuevatemperaturas.txt");


    string linea;
    int n = 0;
    cout<<"Ingrese temperatura: ";
    cin>>n;
    cin.ignore();
    while (getline(archivo,linea))
    {
        stringstream ss(linea);
        string nombre;
        float temperatura;

        ss >> nombre;
        while (ss >> temperatura)
        {
            if (temperatura > n)
            {
                salida << nombre << " "<<temperatura<<endl; 
            }
        }

    }

    archivo.close();
    salida.close();
} 

int main()
{
    sacartemperaturaalta();
    return 0;

}