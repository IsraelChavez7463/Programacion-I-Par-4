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

struct Estudiante
{
    char ci[15];
    char nombres[30];
    char apellidos[30];
    char materia[30];
    int paralelo;
    float notaHab;   // nota de habilitacion
    int cantNotas;   // cuantas notas tiene
    int menores;     // cuantas notas son menores a 60
};

void adicionarEstudiante()
{
    Estudiante e, q;
    bool existe = false;

    cout << "Carnet de identidad: ";
    cin >> e.ci;
    cout << "Nombres: ";
    cin.ignore();
    cin.getline(e.nombres, 30);
    cout << "Apellidos: ";
    cin.getline(e.apellidos, 30);
    cout << "Materia: ";
    cin.getline(e.materia, 30);
    cout << "Paralelo: ";
    cin >> e.paralelo;

    e.notaHab = 0;
    e.cantNotas = 0;
    e.menores = 0;
    ifstream lectura("ESTUDIANTES.BIN", ios::binary);
    if (lectura)
    {
        while (lectura.read((char*)&q, sizeof(q)))
        {
            if (strcmp(q.ci, e.ci) == 0 && strcmp(q.materia, e.materia) == 0 && q.paralelo == e.paralelo)
                existe = true;
        }
        lectura.close();
    }

    if (existe)
    {
        cout << "El estudiante ya esta regsitrado en esa materia" << endl;
    }
    else
    {
        ofstream archivo("ESTUDIANTES.BIN", ios::binary | ios::app);
        archivo.write((char*)&e, sizeof(e));
        archivo.close();
        cout << "Estudiante adicionado correctamente" << endl;
    }
}

void listadoEstudiantes()
{
    Estudiante e;
    float suma = 0;
    int cantidad = 0;

    ifstream archivo("ESTUDIANTES.BIN", ios::binary);
    if (!archivo)
    {
        cout << "Todavia no hay estudiantes registrados" << endl;
        return;
    }

    cout << endl << fixed << setprecision(2);
    cout << left << setw(10) << "CARNET" << setw(15) << "NOMBRES" << setw(15) << "APELLIDOS"
         << setw(20) << "MATERIA" << setw(10) << "PARALELO" << setw(12) << "NOTA HAB."
         << "ESTADO" << endl;

    while (archivo.read((char*)&e, sizeof(e)))
    {
        cout << left << setw(10) << e.ci << setw(15) << e.nombres << setw(15) << e.apellidos
             << setw(20) << e.materia << setw(10) << e.paralelo << setw(12) << e.notaHab;

        if (e.cantNotas == 0)
            cout << "SIN NOTAS" << endl;
        else if (e.menores == 0)
            cout << "HABILITADO" << endl;
        else
            cout << "NO HABILITADO, TIENE UNA NOTA MENOR A 60" << endl;

        suma = suma + e.notaHab;
        cantidad++;
    }
    archivo.close();

    if (cantidad > 0)
        cout << endl << "Promedio de las notas de habilitacion: " << suma / cantidad << endl;
}

void eliminarEstudiante()
{
    Estudiante e;
    char ci[15], materia[30];
    int paralelo;
    bool encontrado = false;

    ifstream archivo("ESTUDIANTES.BIN", ios::binary);
    if (!archivo)
    {
        cout << "Todavia no hay estudiantes registrados" << endl;
        return;
    }

    cout << "Carnet del estudiante a eliminar: ";
    cin >> ci;
    cout << "Materia: ";
    cin.ignore();
    cin.getline(materia, 30);
    cout << "Paralelo: ";
    cin >> paralelo;

    // paso todos menos el eliminado a un archivo temporal
    ofstream temporal("temp.bin", ios::binary);
    while (archivo.read((char*)&e, sizeof(e)))
    {
        if (strcmp(e.ci, ci) == 0 && strcmp(e.materia, materia) == 0 && e.paralelo == paralelo)
            encontrado = true;
        else
            temporal.write((char*)&e, sizeof(e));
    }
    archivo.close();
    temporal.close();

    if (encontrado)
    {
        remove("ESTUDIANTES.BIN");
        rename("temp.bin", "ESTUDIANTES.BIN");
        cout << "Estudiante eliminado" << endl;
    }
    else
    {
        remove("temp.bin");
        cout << "No exsite ese estudiante" << endl;
    }
}

void adicionarNotas()
{
    Estudiante e;
    int i = 0;
    string ci, materia, paralelo, nota, porcentaje;
    float n, p;

    ifstream prueba("NOTAS.TXT");
    if (!prueba)
    {
        cout << "No se encontro el archivo NOTAS.TXT" << endl;
        return;
    }
    prueba.close();

    fstream archivo("ESTUDIANTES.BIN", ios::binary | ios::in | ios::out);
    if (!archivo)
    {
        cout << "Todavia no hay estudiantes registrados" << endl;
        return;
    }

    // por cada estudiante recorro el txt y calculo su nota de habilitacion
    while (archivo.read((char*)&e, sizeof(e)))
    {
        e.notaHab = 0;
        e.cantNotas = 0;
        e.menores = 0;

        ifstream notas("NOTAS.TXT");
        while (getline(notas, ci, ';'))
        {
            notas >> ws;
            getline(notas, materia, ';');
            getline(notas, paralelo, ';');
            getline(notas, nota, ';');
            getline(notas, porcentaje);

            if (strcmp(e.ci, ci.c_str()) == 0 && strcmp(e.materia, materia.c_str()) == 0
                && e.paralelo == atoi(paralelo.c_str()))
            {
                n = atof(nota.c_str());
                p = atof(porcentaje.c_str());

                e.notaHab = e.notaHab + n * p / 100;
                e.cantNotas++;
                if (n < 60)
                    e.menores++;
            }
        }
        notas.close();

        archivo.seekp(i * sizeof(e));
        archivo.write((char*)&e, sizeof(e));
        i++;
        archivo.seekg(i * sizeof(e));
    }
    archivo.close();
    cout << "Notas adicionadas correctmente" << endl;
}

int main()
{
    int opcion;
    do
    {
        cout << endl << "MENU NOTAS UCB" << endl;
        cout << "1. Adicionar Estudiante" << endl;
        cout << "2. Listado de Estudiantes Habilitados" << endl;
        cout << "3. Eliminar una Estudiante" << endl;
        cout << "4. Adicionar notas habilitacion" << endl;
        cout << "5. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
            case 1: 
                adicionarEstudiante(); 
            break;
            case 2: 
                listadoEstudiantes();
             break;
            case 3: 
                eliminarEstudiante(); 
            break;
            case 4: 
                adicionarNotas(); 
            break;
            case 5: 
                cout << "Fin del progama" << endl; 
            break;
            default: 
                cout << "Opcion incorrecta" << endl;
        }
    } while (opcion != 5);

    return 0;
}