//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <string>
#include <cstring>
#include <sstream>
using namespace std;
struct Producto
{
    char codigo[20];
    char nombre[20];
    int cantidad;
    float precio;
    int cantidadvendidad = 0;
    float total = 0;
};

void adicionarproductos()
{
    ofstream archivo("Productos.bin", ios::app | ios:: binary);
    Producto producto;

    cout<<"--------------------------"<<endl;
    cout<<"Codigo: ";
    cin.getline(producto.codigo,20);
    cout<<"Nombre: ";
    cin.getline(producto.nombre,20);
    cout<<"Cantidad: ";
    cin>>producto.cantidad;
    cin.ignore();
    cout<<"Precio: ";
    cin>>producto.precio;
    cin.ignore();

    archivo.write((char*)&producto, sizeof(Producto));
    archivo.close();
}
void listadodeproductos()
{
    ifstream archivo("Productos.bin", ios::binary);
    Producto producto;

    
    while (archivo.read((char*)&producto, sizeof(Producto)))
    {
        cout<<"---------------------------------------------------------"<<endl;
        cout << "CODIGO\tNOMBRE\tCANTIDAD\tPRECIO\tVENDIDA\tTOTAL" << endl;

        cout << producto.codigo << "\t"
        << producto.nombre << "\t\t"
        << producto.cantidad << "\t"
        << producto.precio <<"\t"
        << producto.cantidadvendidad<<"\t"
        << producto.total<<endl;

    }
    archivo.close();
}
void modificarproducto()
{
    fstream archivo("Productos.bin",ios::in | ios::out | ios::binary);
    Producto producto;

    char buscar[20];
    cout<<"Ingrese producto: ";

    cin.getline(buscar,20);

    bool encontrado = false;
    while (archivo.read((char*)&producto, sizeof(Producto)))
    {
        if (strcmp(buscar, producto.nombre) == 0)
        {
            cout<<"--------------------"<<endl;
            encontrado = true;
            cout <<"Producto: ";
            cin.getline(producto.nombre, 20);
            cout<<"Precio: ";
            cin>>producto.precio;
            cin.ignore();
            cout<<"Cantidad: ";
            cin>>producto.cantidad;
            cin.ignore();

            archivo.seekp(-static_cast<int>(sizeof(Producto)), ios::cur);
            archivo.write((char*)&producto, sizeof(Producto));

            cout << "Producto modificado" << endl;

            break;
        }
    }
    if (!encontrado)
    {
        cout<<"Producto no encontrado"<<endl;
    }
    archivo.close();
}
void buscarproducto()
{
    ifstream archivo("Productos.bin", ios::binary);
    Producto producto;

    char buscar[20];
    cout<<"Ingrese codigo: ";

    cin.getline(buscar,20);

    bool encontrado = false;
    while (archivo.read((char*)&producto, sizeof(Producto)))
    {
        if (strcmp(buscar, producto.codigo) == 0)
        {
            cout<<"--------------------"<<endl;
            encontrado = true;
            cout << "CODIGO\tNOMBRE\tCANTIDAD\tPRECIO\tVENDIDA\tTOTAL" << endl;

            cout << producto.codigo << "\t"
            << producto.nombre << "\t    "
            << producto.cantidad << "\t"
            << producto.precio <<"\t"
            << producto.cantidadvendidad<<"\t"
            <<producto.total<<endl;

            break;
        }
    }
    if (!encontrado)
    {
        cout<<"Producto no encontrado"<<endl;
    }
    archivo.close();
}

void adicionarventas ()
{
    ifstream archivo ("Ventas.txt");
    fstream archivo2 ("Productos.bin", ios::in | ios::out | ios::binary);
    
    string linea;


    while (getline(archivo,linea))
    {
        stringstream ss(linea);
        string basura, codigo, cantidad;
        getline(ss,basura,';');
        getline(ss,basura,';');
        getline(ss,codigo,';');
        getline(ss, cantidad,';');

        int cant = stoi(cantidad);

        archivo2.clear();
        archivo2.seekg(0);

        Producto producto;
        while (archivo2.read((char*)&producto, sizeof(Producto)))
        {
            if (producto.codigo == codigo)
            {
                producto.cantidadvendidad += cant;
                producto.cantidad -= cant;
                producto.total = producto.precio * producto.cantidadvendidad;

                archivo2.seekp(-static_cast<int>(sizeof(Producto)), ios::cur);
                archivo2.write((char*)&producto, sizeof(Producto));
                break;
            }
        }
        
    }
    archivo.close();
    archivo2.close();
}



void menu ()
{
    
    int n = 0;
    do{
        
        cout<<"\t-----MENU-----"<<endl;
        cout<<"1. Adicionar Producto"<<endl;
        cout<<"2. Listado de Productos"<<endl;
        cout<<"3. Buscar Productos"<<endl;
        cout<<"4. Modificar Productos"<<endl;
        cout<<"5. Adicionar ventas"<<endl;
        cout<<"6. Salir"<<endl;
        cout<<"Ingrese una opcion: ";
        cin>>n;
        cin.ignore();

        switch (n)
        {
            case 1:
                adicionarproductos();
                system("pause");
            break;
            case 2:
                listadodeproductos();
                system("pause");
            break;
            case 3:
                buscarproducto();
                system("pause");
            break;
            case 4:
                modificarproducto();
                system("pause");
            break;
            case 5:
                adicionarventas();
                system("pause");
            break;
            case 6:
                cout<<"Saliendo...";
            break;
            default:
                cout<<"Ingrese numero valido"<<endl;
            break;
        }

    }while(n != 6);
    
}

int main()
{
    menu();
    return 0;
}