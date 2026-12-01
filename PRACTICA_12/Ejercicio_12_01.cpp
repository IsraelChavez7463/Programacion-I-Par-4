//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void pedirnombre ()
{
    ofstream archivo("nombre.txt",ios::app);

    string nombre;
    int n = 0;
    cout<<"Cuantos desea agregar?: ";
    cin>>n;
    cin.ignore();
    for (int i = 0; i<n; i++)
    {
        cout<<"Ingrese nombre "<<i+1<<" : ";
        getline(cin,nombre);

        archivo << nombre <<endl;
    }
    archivo.close();
}

void mostrarnombres()
{
    int i = 0;
    ifstream archivo ("nombre.txt");
    string linea;
    while (getline(archivo,linea))
    {
        i++;
        cout<<i<<". "<<linea<<endl;
    }
    archivo.close();
}
int main ()
{
    pedirnombre();
    mostrarnombres();


    
    return 0;
}