//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
void contrarlineaspalabrascaracteres()
{
    ifstream archivo("documento.txt");
    ofstream salida ("documento.txt", ios::app);

    string linea;
    int contlinea = 0;
    int contpalabra = 0;
    int contcaracter = 0;

    while (getline(archivo,linea))
    {
        contlinea++;
        contcaracter += linea.length();
        
        stringstream ss(linea);
        string palabra;
        while (ss >> palabra )
        {
            contpalabra++;
        }
    }
    salida <<endl;
    salida <<"Lineas: "<<contlinea<<endl;
    salida <<"Palabras: "<<contpalabra<<endl;
    salida <<"Caracteres: "<<contcaracter<<endl;   
}



int main()
{
    contrarlineaspalabrascaracteres();


    return 0;
}