//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026
#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int Generarnroaleatorio (int min, int max)
{
    return rand() % (max - min + 1)+ min;
}
struct Estudiante
{
    string nombre;
    int notafinal;
};
void llenarvector (vector <Estudiante> &estudiantes, int &n)
{
    cout<<"Cuantos estudiantes desea agreagar?: ";
    cin>>n;
    cin.ignore();
    Estudiante temporal;
    for (int i = 0; i < n; i++)
    {
        cout<<"-------------------"<<endl;
        cout<<"Ingrese nombre: ";
        getline(cin, temporal.nombre);
        temporal.notafinal = Generarnroaleatorio(40,100);
        cout<<"Nota: "<<temporal.notafinal<<endl;
        estudiantes.push_back(temporal);
    }
}
void ordenareimprimirvector (vector <Estudiante> estudiantes, int n)
{

    cout<<"\tAPROBADOS: "<<endl;
    for (int i = 0; i < n; i++)
    {
        
        if (estudiantes[i].notafinal>=60)
        {
        cout<<"Nombre: "<<estudiantes[i].nombre<<"   NotaFinal: "<<estudiantes[i].notafinal<<endl;
        }
    }
    cout<<"\tREPROBADOS: "<<endl;
    for (int i = 0; i < n; i++)
    {
        if (estudiantes[i].notafinal< 60)
        {
        cout<<"Nombre: "<<estudiantes[i].nombre<<"   NotaFinal: "<<estudiantes[i].notafinal<<endl;
        }
    }

}

int main ()
{
    srand(time(0));
    vector <Estudiante> estudiantes;
    int n = 0;
    llenarvector(estudiantes,n);
    ordenareimprimirvector(estudiantes, n);
    return 0;
}