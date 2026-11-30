//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 27/11/2026
#include <iostream>
#include <string>

using namespace std;
struct jugador
{
    string nickname;
    string nombreguardado;
    int nivel;
    int experiencia;
};
void pedirdatos(jugador &j1)
{
    cout<<"Ingrese su nuevo Nickname: ";
    getline(cin>>ws, j1.nickname);
    j1.nombreguardado = j1.nickname;  

    cout<<"\tNuevo Nickname: "<<j1.nickname<<endl;
    cout<<"!Guaradado correctamente!"<<endl;
}   
void mejoradenivel(jugador &j1)

{
    do{
        cout<<"Ingrese su Nickname: ";
        getline(cin, j1.nickname);
        if (j1.nombreguardado != j1.nickname)
        {
            cout<<"ERROR NICKNAME NO VALIDO"<<endl;
        }
    }while(j1.nombreguardado != j1.nickname);
        j1.nivel = 0;
        cout<<"Experiencia: ";
        cin>>j1.experiencia;
        if (j1.experiencia > 100)
        {
            j1.nivel++;
        }
        cout<<"\tNickname: "<<j1.nickname<<endl;
        cout<<"\tExperiencia: "<<j1.experiencia<<endl;
        cout<<"\tNivel: "<<j1.nivel<<endl;
}
int main(){
    jugador j1;
    pedirdatos(j1);
    mejoradenivel(j1);
    return 0;


    return 0;
}