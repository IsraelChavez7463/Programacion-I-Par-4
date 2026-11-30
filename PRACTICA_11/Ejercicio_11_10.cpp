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

struct Equipo 
{
    string nombre; 
    int partidosjugados =0;
    int victorias=0;
    int puntostotales=0;
};

int Generarnrosaleatorios (int min, int max)
{
    return rand() % (max - min +1)+min;
}

void llenarequipos (vector <Equipo> &equipos, int &n)
{
    cout<<"Ingrese el numero de equipos: ";
    cin>>n;
    cin.ignore();
    Equipo temporal;
    for (int i = 0; i <n; i++)
    {
        cout<<"---------------------"<<endl;
        cout<<"Nombre: ";
        getline(cin, temporal.nombre);
        equipos.push_back(temporal);
    }
    cout<<"Se han registrado correctamente!"<<endl;
}
void ImprimirListadeEquipos (vector <Equipo> equipos, int n)
{
    cout<<"\tLISTA DE EQUIPOS"<<endl;
    for (int i = 0; i<n; i++)
    {
        cout<<"Equipo "<<i+1<<" : "<<equipos[i].nombre<<endl;
    }
}
void simulador(vector <Equipo> &equipos, int n)
{

    for (int k = 0; k < n; k++)
    {
        int i = Generarnrosaleatorios(0, n-1);
        int j = Generarnrosaleatorios(0,n-1);
        cout<<"Equipos selecionados: "<<endl;
        cout<<equipos[i].nombre<<" VS "<<equipos[j].nombre<<endl;
        equipos[i].victorias ++;
        equipos[i].partidosjugados ++;
        equipos[i].puntostotales +=3;

        equipos[j].partidosjugados++;
    }

}
void imprimirresultados (vector <Equipo> equipos, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout<<"| Equipo: "<<equipos[i].nombre<<" | Jugados: "<<equipos[i].partidosjugados<< " | Victorias: "<<equipos[i].victorias<<" | Puntos: "<<equipos[i].puntostotales<<endl;
    }
}
void ordenarTabla(vector <Equipo> &equipos, int n)
{
    Equipo aux; 
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (equipos[j].puntostotales < equipos[j + 1].puntostotales)
            {
                aux = equipos[j];
                equipos[j] = equipos[j + 1];
                equipos[j + 1] = aux;
            }
        }
    }
}
int main()
{
    srand(time(0));
    vector <Equipo> equipos;
    int n = 0;
    llenarequipos(equipos,n);
    cout<<endl;
    ImprimirListadeEquipos(equipos,n);
    cout<<endl;
    simulador(equipos,n);
    cout<<endl;
    imprimirresultados(equipos,n);
    ordenarTabla(equipos,n);
    cout<<endl;
    imprimirresultados(equipos,n);
    return 0;
}