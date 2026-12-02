//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;


struct structEstudiante
{
 char ci[10];
 char nombres[30];
 char apellidos[30];
};
struct structNotas
{
 char ci[10];
 char materia[30];
 int nota;
};

void ingresodatosestudiantes ()
{
    ofstream archivo ("Estudiante.bin", ios::app | ios::binary);
    structEstudiante estudiante;

    cout<<"------------------------------"<<endl;
    cout<<"Ingrese nombre del estudiante: ";
    cin.getline(estudiante.nombres,30);
    cout<<"Ingrese apellidos del estudiante: ";
    cin.getline(estudiante.apellidos,30);
    cout<<"Ingrese CI del estudiante: ";
    cin.getline(estudiante.ci,10);
    


    archivo.write((char*)&estudiante, sizeof(structEstudiante));
    archivo.close();
}
void ingresoDatosNotas()
{
    ofstream archivo ("Notas.bin", ios::app | ios::binary);
    structNotas estudiante;

    cout<<"------------------------------"<<endl;
    cout<<"Ingrese materia del estudiante: ";
    cin.getline(estudiante.materia,30);
    cout<<"Ingrese nota del estudiante: ";
    cin>>estudiante.nota;
    cin.ignore();
    cout<<"Ingrese CI del estudiante: ";
    cin.getline(estudiante.ci,10);

    archivo.write((char*)&estudiante, sizeof(structNotas));
    archivo.close();    
}
void generarreporte()
{
    ifstream archivo("Estudiante.bin", ios::binary);
    ifstream archivo2("Notas.bin", ios::binary);

    structEstudiante datos1;
    structNotas datos2;

    cout<<"------REPORTES-------"<<endl;

    while (archivo.read((char*)&datos1, sizeof(structEstudiante)))
    {
        cout<<"------------------------------"<<endl;
        cout<<"Nombre: "<<datos1.nombres<<endl;
        cout<<"Apellido: "<<datos1.apellidos<<endl;
        archivo2.clear();
        archivo2.seekg(0);

        bool encontrado = false;

        while (archivo2.read((char*)&datos2, sizeof(structNotas)))
        {
            if (strcmp(datos1.ci, datos2.ci) == 0)
            {
                encontrado = true;
                cout<<"Materia: "<<datos2.materia<<endl;
                cout<<"Nota: "<<datos2.nota<<endl;
            }
        }
    
        if (encontrado == false)
        {
            cout<<"CI no encontrado"<<endl;
        }
    }
    archivo.close();
    archivo2.close();
}


void menu ()
{
    int n = 0;
    do{
        cout<<endl;
        cout<<"Bienvenido al registro de estudiantes"<<endl;
        cout<<"1. Ingreso Datos de Estudiante"<<endl;
        cout<<"2. Ingreso de materias y notas"<<endl;
        cout<<"3. Reportes de Estudiantes y notas registradas"<<endl;
        cout<<"4. Salir"<<endl;
        cout<<"Ingrese una opcion: ";
        cin>>n;
        cin.ignore();
        switch (n)
        {
            case 1:
            ingresodatosestudiantes();
            system("pause");
            break;
            case 2:
            ingresoDatosNotas();
            system("pause");
            break;
            case 3:
            generarreporte();
            system("pause");
            break;
            default:
            cout<<"Opcion no valida!";
            break;
        }
    }while(n!= 4);

}
int main ()
{
    menu();
    return 0;
}