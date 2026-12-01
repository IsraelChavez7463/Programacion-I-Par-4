//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;
void pedirdatos()
{
    ofstream archivo("Datos.txt");
    string texto = "hola hola pasa pasa";
    string buscar;

    vector <string> palabras;
    cout<<"Ingrese palabra o frase a buscar: ";
    getline(cin, buscar);
    int cont = 0;
    int posicion = texto.find(buscar);
    while (posicion != string::npos)
    {
        cont++;
        posicion = texto.find(buscar,posicion+1);
    }
    if (cont > 0)
    {
        cout<<"Texto encontrado"<<endl;
        cout<<"Nro de veces encontrado: "<<cont<<endl;
    }else{
        cout<<"No se ha encontrado texto";
    }
    
    archivo<<texto;
    archivo.close();

}
void mostrartexto()
{
    ifstream archivo("Datos.txt");
    
    string linea;
    while (getline(archivo,linea))
    {
        cout<<linea<<endl;
    }

    archivo.close();
    
}

int main()
{
    pedirdatos();
    mostrartexto();
    return 0;
}