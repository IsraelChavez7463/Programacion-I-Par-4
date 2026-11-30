//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 27/11/2026

#include <iostream>
#include <string>
using namespace std;

struct DatosCuentaBancaria
{
    string titular;
    int numerocuenta;
    double saldo = 0;
};
void registrardatos(DatosCuentaBancaria &persona)
{
    cout<<"Ingrese nuevo titular de cuenta: ";
    getline(cin, persona.titular);
    cout<<"Se ha registrado correctamente"<<endl;
    cout<<"Ingrese nuevo numero de cuenta: ";
    cin>>persona.numerocuenta;
    cin.ignore();
    cout<<"Se ha registrado correctamente";
}
void registroyverificacion(DatosCuentaBancaria &persona)
{
    string nomreingresado;
    int nrocuentaingresado;
    system("cls");
    do{
        cout<<"Ingrese su nombre: ";
        getline(cin,nomreingresado);
        if (persona.titular != nomreingresado)
        {
            cout<<"Error, titular incorrecto"<<endl;
        }

    }while(nomreingresado != persona.titular); 
    do{
        cout<<"Ingrese su numero de cuenta: ";
        cin>>nrocuentaingresado;
        if (nrocuentaingresado != persona.numerocuenta)
        {
            cout<<"Error, numero de cuenta invalido"<<endl;
        }
    }while(nrocuentaingresado != persona.numerocuenta);
    cout<<"SESION INICIADA CORRECTAMENTE"<<endl;
}
void Depositar(DatosCuentaBancaria &persona)
{
    int depositar = 0;
    cout<<"Ingrese cantidad a depositar: ";
    cin>>depositar;
    persona.saldo+=depositar;
    cout<<"Se ha depositado correctamente"<<endl;
    cout<<"Presione enter para continuar...";
    cin.ignore();
    cin.get();
}
void Retirar(DatosCuentaBancaria &persona)
{
    int retirar = 0;
    cout<<"Ingrese cantidad a retirar: ";
    cin>>retirar;
    if (retirar > persona.saldo)
    {
        cout<<"Error, Saldo insuficiente"<<endl;      
    }else{
        persona.saldo-=retirar;
        cout<<"Se ha retirado correctamente"<<endl;
        cout<<"Presione enter para continuar...";
        cin.ignore();
        cin.get();
    }

}
void menu(DatosCuentaBancaria &persona)
{
    int n = 0;
    system("cls");
    do{
        cout<<endl;
        cout<<"------------------------------"<<endl;
        cout<<"Bienvenido a su BANCA MOVIL"<<endl;
        cout<<"\t1. Depositar"<<endl;
        cout<<"\t2. Retirar"<<endl;
        cout<<"\t3. Salir"<<endl;
        cout<<"SALDO: "<<persona.saldo<<endl;
        cout<<"Seleccione una opcion: ";
        cin>>n;
        switch (n)
        {
            case 1:
            cout<<"Ha ingresado a DEPOSITAR"<<endl;
            Depositar(persona);
            break;
            case 2:
            cout<<"Ha ingresado a RETIRAR"<<endl;
            Retirar(persona);
            break;
        default:
            break;
        }

    }while(n != 3);
}

int main()
{
    DatosCuentaBancaria persona;
    registrardatos(persona);
    registroyverificacion(persona);
    menu(persona);
    return 0;
}