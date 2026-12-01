//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void llenarlista ()
{
    ofstream archivo("productoss.txt",ios::app);
    
    string producto;
    float precio;

    cout<<"Ingrese producto: ";
    getline(cin, producto);
    cout<<"Ingrese precio: ";
    cin>>precio;
    cin.ignore();

    archivo <<"Producto: "<<producto<<" | Precio: "<<precio<<endl;

    archivo.close();
}
void mostrarlista ()
{
    ifstream archivo("productoss.txt");

    string linea;
    while (getline(archivo,linea))
    {
        cout<<linea<<endl;
    }

    archivo.close();
}

void modificar()
{
    ifstream archivo ("productoss.txt");
    ofstream temporal ("temporal.txt");
    
    string linea;
    string buscar;
    float precio;

    cout<<"Escoga Producto a modificar precio: ";
    getline(cin,buscar);

    while (getline(archivo,linea))
    {
        if (linea.find(buscar) != string::npos)
        {
            cout<<"Ingrese nuevo precio: ";
            cin>>precio;
            cin.ignore();

            temporal << "Producto: "<<buscar<<" | Precio: "<<precio<<endl;
        }else{
            temporal<<linea<<endl;
        }
    }
    archivo.close();
    temporal.close();

    remove ("productoss.txt");
    rename ("temporal.txt","productoss.txt");
}
int main()
{
    llenarlista();
    mostrarlista();
    modificar();
    return 0;
}
