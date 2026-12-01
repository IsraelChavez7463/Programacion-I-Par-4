//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void pedirdatos()
{
    ofstream archivo("estudiantes.txt",ios::app);
    string nombre; 
    int edad;
    float promedio;
    cout<<"--------------------"<<endl;
    cout<<"Ingrese nombre: ";
    getline(cin,nombre);
    cout<<"Ingrese edad: ";
    cin>>edad;
    cout<<"Ingrese promedio: ";
    cin>>promedio;
    cout<<"Agregado con exito!"<<endl;

    archivo<<endl;
    archivo<<"Nombre: "<<nombre<<endl;
    archivo<<"Edad: "<<edad<<endl;
    archivo<<"Promedio: "<<promedio<<endl;
    


    archivo.close();
}

void mostrartexto()
{
    ifstream archivo("estudiantes.txt");
    
    string linea;
    while (getline(archivo,linea))
    {
        cout<<linea<<endl;
    }

    archivo.close();
    
}


int main ()
{
    pedirdatos();
    mostrartexto();
    return 0;
}