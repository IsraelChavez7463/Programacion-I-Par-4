//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <string>
using namespace std;

struct Pizza
{
    int codigo;
    char nombre[30];
    char tipo[15];
    char tamano[15];
    float precio;
    int cantidad;   // cantidad vendida
};

// pide el tamano de la pizza y lo guarda en tam
void leerTamano(char tam[])
{
    int op;
    do
    {
        cout << "Tamano: 1=XS 2=MEDIANA 3=GRANDE 4=FAMILIAR 5=INTERMINABLE: ";
        cin >> op;
    } while (op < 1 || op > 5);

    switch (op)
    {
        case 1: strcpy(tam, "XS"); break;
        case 2: strcpy(tam, "MEDIANA"); break;
        case 3: strcpy(tam, "GRANDE"); break;
        case 4: strcpy(tam, "FAMILIAR"); break;
        case 5: strcpy(tam, "INTERMINABLE"); break;
    }
}

void adicionarPizza()
{
    Pizza p, q;
    int op;
    bool existe = false;

    cout << "Ingrese el codgio: ";
    cin >> p.codigo;
    cout << "Ingrese el nombre: ";
    cin.ignore();
    cin.getline(p.nombre, 30);

    cout << "Tipo (1=TRADICIONAL, 2=ESPECIAL): ";
    cin >> op;
    if (op == 2)
        strcpy(p.tipo, "ESPECIAL");
    else
        strcpy(p.tipo, "TRADICIONAL");

    leerTamano(p.tamano);

    cout << "Precio de la pizza tradicional (Bs): ";
    cin >> p.precio;
    if (op == 2)
        p.precio = p.precio * 1.10;   // la especial cuesta 10% mas
    p.cantidad = 0;

    // verifico que no este repetida (mismo codigo y tamano)
    ifstream lectura("PRODUCTO.BIN", ios::binary);
    if (lectura)
    {
        while (lectura.read((char*)&q, sizeof(q)))
        {
            if (q.codigo == p.codigo && strcmp(q.tamano, p.tamano) == 0)
                existe = true;
        }
        lectura.close();
    }

    if (existe)
    {
        cout << "Esa pizza ya esta rgistrada" << endl;
    }
    else
    {
        ofstream archivo("PRODUCTO.BIN", ios::binary | ios::app);
        archivo.write((char*)&p, sizeof(p));
        archivo.close();
        cout << "Pizza adicionada correctamente" << endl;
    }
}

void listadoPizzas()
{
    Pizza p;
    float total;

    ifstream archivo("PRODUCTO.BIN", ios::binary);
    if (!archivo)
    {
        cout << "Todavia no hay pizzas registradas" << endl;
        return;
    }

    cout << endl << "LISTADO DE PIZZAS" << endl;
    cout << left << setw(8) << "CODIGO" << setw(15) << "NOMBRE" << setw(14) << "TIPO"
         << setw(15) << "TAMANO" << setw(8) << "PRECIO" << setw(10) << "CANTIDAD"
         << setw(8) << "TOTAL" << endl;

    while (archivo.read((char*)&p, sizeof(p)))
    {
        total = p.precio * p.cantidad;
        cout << left << setw(8) << p.codigo << setw(15) << p.nombre << setw(14) << p.tipo
             << setw(15) << p.tamano << setw(8) << p.precio << setw(10) << p.cantidad
             << setw(8) << total << endl;
    }
    archivo.close();
}

void modificarPrecio()
{
    Pizza p;
    int codigo, i = 0;
    char tam[15];
    float precio;
    bool encontrado = false;

    fstream archivo("PRODUCTO.BIN", ios::binary | ios::in | ios::out);
    if (!archivo)
    {
        cout << "Todavia no hay pizzas registradas" << endl;
        return;
    }

    cout << "Ingrese el codigo de la pizza: ";
    cin >> codigo;
    leerTamano(tam);

    while (!encontrado && archivo.read((char*)&p, sizeof(p)))
    {
        if (p.codigo == codigo && strcmp(p.tamano, tam) == 0)
        {
            cout << "Ingrese el nuevo precio de la tradicional (Bs): ";
            cin >> precio;
            if (strcmp(p.tipo, "ESPECIAL") == 0)
                precio = precio * 1.10;
            p.precio = precio;

            archivo.seekp(i * sizeof(p));
            archivo.write((char*)&p, sizeof(p));
            encontrado = true;
            cout << "Precio modificado" << endl;
        }
        i++;
    }
    archivo.close();

    if (!encontrado)
        cout << "No exite esa pizza" << endl;
}

void eliminarPizza()
{
    Pizza p;
    int codigo;
    char tam[15];
    bool encontrado = false;

    ifstream archivo("PRODUCTO.BIN", ios::binary);
    if (!archivo)
    {
        cout << "Todavia no hay pizzas registradas" << endl;
        return;
    }

    cout << "Ingrese el codigo de la pizza a eliminr: ";
    cin >> codigo;
    leerTamano(tam);

    // copio todas las pizzas menos la que se elimina a un archivo temporal
    ofstream temporal("temp.bin", ios::binary);
    while (archivo.read((char*)&p, sizeof(p)))
    {
        if (p.codigo == codigo && strcmp(p.tamano, tam) == 0)
            encontrado = true;
        else
            temporal.write((char*)&p, sizeof(p));
    }
    archivo.close();
    temporal.close();

    if (encontrado)
    {
        remove("PRODUCTO.BIN");
        rename("temp.bin", "PRODUCTO.BIN");
        cout << "Pizza eliminada" << endl;
    }
    else
    {
        remove("temp.bin");
        cout << "No existe esa pizza" << endl;
    }
}

void adicionarVentas()
{
    Pizza p;
    int i = 0;
    string ci, cod, tam, cant;

    ifstream prueba("VENTAS1.txt");
    if (!prueba)
    {
        cout << "No se encontro el archivo VENTAS1.txt" << endl;
        return;
    }
    prueba.close();

    fstream archivo("PRODUCTO.BIN", ios::binary | ios::in | ios::out);
    if (!archivo)
    {
        cout << "Todavia no hay pizzas registradas" << endl;
        return;
    }

    // para cada pizza sumo las ventas del txt
    while (archivo.read((char*)&p, sizeof(p)))
    {
        p.cantidad = 0;

        ifstream ventas("VENTAS1.txt");
        while (getline(ventas, ci, ';'))
        {
            getline(ventas, cod, ';');
            getline(ventas, tam, ';');
            getline(ventas, cant);

            if (atoi(cod.c_str()) == p.codigo && strcmp(p.tamano, tam.c_str()) == 0)
                p.cantidad = p.cantidad + atoi(cant.c_str());
        }
        ventas.close();

        archivo.seekp(i * sizeof(p));
        archivo.write((char*)&p, sizeof(p));
        i++;
        archivo.seekg(i * sizeof(p));
    }
    archivo.close();
    cout << "Ventas adicionadas correctamnte" << endl;
}

int main()
{
    int opcion;

    do
    {
        cout << endl << "MENU PIZZERIA ELIS" << endl;
        cout << "1. Adicionar Pizza" << endl;
        cout << "2. Listado de Pizzas" << endl;
        cout << "3. Modificar el precio de la Pizza segun el codigo" << endl;
        cout << "4. Eliminar una Pizza" << endl;
        cout << "5. Adicionar Venta de Pizzas" << endl;
        cout << "6. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
            case 1:
                adicionarPizza(); 
                break;
            case 2: 
                listadoPizzas(); 
                break;
            case 3: 
                modificarPrecio(); 
                break;
            case 4: 
                eliminarPizza(); 
                break;
            case 5: 
                adicionarVentas();  
                break;
            case 6: 
                cout << "Fin del programa" << endl; 
                break;
            default: 
                cout << "Opcion incorecta" << endl;
                break;
        }
    } while (opcion != 6);

    return 0;
}