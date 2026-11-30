//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 29/11/2026
#include <iostream>
#include <string>
#include <cstring>

using namespace std;
struct Paquete
{
    string codigorastreo;
    char direcccion[50];
    double pesoKg;
    char estado[20] = "En Transito";
};
void ingresodatos(Paquete &paquete)
{
    cout<<"INGRESE DATOS DE SU PAQUETE"<<endl;
    cout<<"Codigo de rastreo: ";
    getline(cin, paquete.codigorastreo);
    cout<<"Direccion: ";
    cin.getline(paquete.direcccion,51);
    cout<<"Peso (Kg): ";
    cin>>paquete.pesoKg;
}
void mostrarfactura(Paquete paquete)
{
    strcpy(paquete.estado,"Entregado");
    system("cls");
    cout<<"----------------------"<<endl;
    cout<<"\tFACTURA"<<endl;
    cout<<"Codigo de Rastreo: "<<paquete.codigorastreo<<endl;
    cout<<"Direccion: "<<paquete.direcccion<<endl;
    cout<<"Peso (Kg): "<<paquete.pesoKg<<endl;
    cout<<"Estado: "<<paquete.estado<<endl;
    cout<<"----------------------"<<endl;
}

int main()
{
    Paquete paquete;
    ingresodatos(paquete);
    mostrarfactura(paquete);

    return 0;
}