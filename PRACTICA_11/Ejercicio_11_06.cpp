//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 29/11/2026

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contacto
{
    string nombreCompleto;
    int telefono;
    
};

void llenadopersonas(vector <Contacto> &contactos, int &n)
{
    cout<<"Cuantos contactos desea agreagar?: ";
    cin>>n;
    cin.ignore();
    Contacto temporal;
    for (int i = 0; i < n; i++)
    {
        cout<<"---------------------"<<endl;
        cout<<"Nombre Completo: ";
        getline(cin, temporal.nombreCompleto);
        cout<<"Nro de telfono: ";
        cin>>temporal.telefono;
        cin.ignore();
        cout<<endl;
        contactos.push_back(temporal);   
    }
}
void imprimircontactos (vector <Contacto> contactos, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout<<"Nombre: "<<contactos[i].nombreCompleto<<"   Telefono: "<<contactos[i].telefono<<endl;
    }
}

void buscarcontactos (vector <Contacto> contactos, int n)
{
    string busqueda;
    cout<<"Busquedad de contacto."<<endl;
    cout<<"Ingrese nombre a buscar: ";
    getline(cin, busqueda);
    bool encontrado = false;
    for (int i = 0; i < n ; i++ )
    {
        if ((contactos[i].nombreCompleto).find(busqueda) != string::npos)
        {
            cout<<"Contacto encontrado: "<<endl;
            cout<<"Nombre: "<<contactos[i].nombreCompleto<<"   Telefono: "<<contactos[i].telefono<<endl;
            break;
        }else{
            cout<<endl;
            cout<<"Contacto no encontrado, revise mayusculas, minusculas o alguna caracter especial";
            break;
        }
    }   
}
int main()
{
    vector <Contacto> contactos;
    int n = 0;
    llenadopersonas(contactos, n);
    imprimircontactos(contactos,n);
    buscarcontactos(contactos,n);
    return 0;
}
