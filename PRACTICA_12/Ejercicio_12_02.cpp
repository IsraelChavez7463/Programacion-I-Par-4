//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

void pedirtexto()
{
    ofstream archivo("texto.txt");

    string texto;
    vector <string> palabras;
    cout<<"Ingrese texto: ";
    getline(cin, texto);
    archivo<<texto;

    stringstream ss(texto);
    string palabra;

    while (ss >> palabra)
    {
        palabras.push_back(palabra);
    }
    

    cout<<"Hay: "<<palabras.size()<<" palabras..."<<endl;

    archivo.close();   
}

void mostrartexto()
{
    ifstream archivo("texto.txt");
    
    string linea;
    while (getline(archivo,linea))
    {
        cout<<linea;
    }

    archivo.close();
    
}

int main ()
{
    pedirtexto();
    mostrartexto();


    return 0;
}