//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Tarea{
    string descripcion;
    bool complatada = false;
};
void generartareas(vector <Tarea> &tareas, int &n)
{
    Tarea temporal;
    cout<<"Ingrese el numero de tareas: ";
    cin>>n;
    cin.ignore();
    for (int i = 0; i< n ; i++)
    {
        cout<<"Tarea: ";
        getline(cin, temporal.descripcion);
        tareas.push_back(temporal);
    }
}

void imprimirtareas (vector <Tarea> &tareas, int n)
{
    cout<<"\tLISTA DE TAREAS"<<endl;
    for (int i = 0; i< n; i++)
    {
        cout<<"Tarea "<<i+1<<" : "<<tareas[i].descripcion<<endl;
    }
}
void imprimirtareaspendientes (vector <Tarea> &tareas, int n)
{
    cout<<"\tLISTA DE TAREAS PENDIENTES"<<endl;

    for (int i = 0; i< n; i++)
    {
        if (tareas[i].complatada == false)
        {
            cout<<"Tarea "<<i+1<<" : "<<tareas[i].descripcion<<endl;
        }
    }
}
void marcartareapendiente (vector <Tarea> &tareas)
{
    int i = 0;
    cout<<"Ingrese nro de tarea ya completada: "<<endl;
    cin>>i;
    tareas[i].complatada == true;
    tareas[i].descripcion ="COMPLETADO";
    cout<<"TAREA COMPLETADA CORRECTAMENTE"<<endl;

}
void menu (vector <Tarea> &tareas,int n,int &x)
{
    do{
        system("cls");
        cout<<"\tMENU"<<endl;
        cout<<"1. Ver Lista"<<endl;
        cout<<"2. Mostrar Tareas pendientes"<<endl;
        cout<<"3. Marcar Tarea completada"<<endl;
        cout<<"4. SALIR"<<endl;
        cout<<"Ingrese una opcion: ";
        cin>>x;
        cin.ignore();
        switch (x)
        {
            case 1:
                imprimirtareas(tareas,n);
                system("pause");
            break;
            case 2:
                imprimirtareaspendientes(tareas,n);
                system("pause");
            break;
            case 3:
                imprimirtareas(tareas,n);
                marcartareapendiente (tareas);
                system("pause");
            break;
            default:
            break;
        }
    }while(x != 4);
    
}

int main (){
    vector <Tarea> tareas;
    int n = 0;
    int x = 0;
    generartareas(tareas,n);
    menu(tareas,n,x);
    

    return 0;
}