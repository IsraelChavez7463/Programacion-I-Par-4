//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 29/11/2026
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Cancion
{
    string titulo;
    string artista;
    int duracionSegundos;

};


void menu (Cancion &canciones, int n)
{
    vector <int> segundos;
    cout<<"\tPLAYLIST"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout<<"----------------------"<<endl;
        cout<<"Titulo "<<i+1<<": ";
        getline(cin, canciones.titulo);
        cout<<"Artista "<<i+1<<": ";
        getline(cin, canciones.artista);
        cout<<"Duracion(segundos) "<<i+1<<": ";
        cin>>canciones.duracionSegundos;
        segundos.push_back(canciones.duracionSegundos);
        cin.ignore();
    }
    int totalsegundos = 0;
    int minutos = 0;
    int residuo = 0;
    for (int j = 0; j < segundos.size(); j++)
    {
        totalsegundos+=segundos[j]++;
    }   
    minutos = totalsegundos/60;
    residuo = totalsegundos % 60;
    totalsegundos = residuo;
    cout<<"Total: "<<minutos<<"min "<<totalsegundos<<"s";
    
} 

int main ()
{
    int n = 0;
    Cancion canciones;
    cout<<"Cuantas canciones desea agregar?: ";
    cin>>n;
    cin.ignore();
    menu(canciones,n);
    return 0;
}