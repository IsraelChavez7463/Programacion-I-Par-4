//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 30/11/2026

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Producto
{
    string nombre;
    string codigo;
    double precio;
};
void llenardatosdelvector (vector <Producto> &productos, int &n)
{
    cout<<"Ingrese le numero de productos a agregar: ";
    cin>>n;
    cin.ignore();
    Producto temporal;
    for (int i = 0; i < n; i++)
    {
        cout<<"---------------------"<<endl;
        cout<<"Nombre del Producto: ";
        getline(cin, temporal.nombre);
        cout<<"Codigo del producto: ";
        getline(cin, temporal.codigo);
        cout<<"Precio del Producto: ";
        cin>>temporal.precio;
        cin.ignore();
        productos.push_back(temporal);
    }
}

void Encontrarproductomascaro (vector <Producto> productos, int n)
{
    int indicemax = 0;
    int incidicemin = 0;
    for (int i = 0; i < n; i++)
    {
        if (productos[i].precio > productos[indicemax].precio)
        {
            indicemax = i;
        }
        if (productos[i].precio< productos[incidicemin].precio)
        {
            incidicemin = i;
        }
    }
    cout<<"El producto mas caro es: "<<endl;
    cout<<"Producto: "<<productos[indicemax].nombre<<endl;
    cout<<"Codigo: "<<productos[indicemax].codigo<<endl;
    cout<<"Precio: "<<productos[indicemax].precio<<endl;

    cout<<"El producto mas barato es: "<<endl;
    cout<<"Producto: "<<productos[incidicemin].nombre<<endl;
    cout<<"Codigo: "<<productos[incidicemin].codigo<<endl;
    cout<<"Precio: "<<productos[incidicemin].precio<<endl;

}

int main()
{
    vector <Producto> productos;
    int n = 0;
    llenardatosdelvector (productos,n);
    Encontrarproductomascaro(productos,n);
    return 0;
}