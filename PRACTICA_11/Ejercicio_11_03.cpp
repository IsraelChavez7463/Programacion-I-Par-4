//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 28/11/2026
#include <iostream>
using namespace std;

struct Tiempo {
    int horas;
    int minutos;
    int segundos;
};
void recibirtiempo(Tiempo tiempo)
{
    int sumahoras = 0;
    int sumaminutos = 0;
    int sumasegundos = 0;
    int residuo = 0;
    int residuo1 = 0;
    for (int i = 1; i <=2; i++)
    {
        cout<<"Ingrese tiempo "<<i<<endl;
        cout<<"Horas: ";
        cin>>tiempo.horas;
        cout<<"Minutos: ";
        cin>>tiempo.minutos;
        cout<<"Segundos: ";
        cin>>tiempo.segundos;
        
        sumahoras += tiempo.horas;
        sumaminutos +=tiempo.minutos;
        sumasegundos += tiempo.segundos;
    }
    cout<<sumahoras<<endl;
    cout<<sumaminutos<<endl;
    cout<<sumasegundos<<endl;
    if (sumasegundos >= 60)
    {
        residuo = sumasegundos % 60;
        sumasegundos /= 60;
        sumaminutos+=sumasegundos;
        sumasegundos = residuo;
    }
    cout<<sumaminutos<<endl;
    if (sumaminutos >= 60)
    {
        residuo1 = sumaminutos % 60;
        sumaminutos /= 60;
        sumahoras+=sumaminutos;
        sumaminutos = residuo1; 
    }
    cout<<sumaminutos<<endl;
    cout<<"La suma de tiempos es: "<<endl;
    cout<<sumahoras<<"h "<<sumaminutos<<"min "<<sumasegundos<<"s"<<endl;
}


int main ()
{
    Tiempo tiempo;
    recibirtiempo(tiempo);

    return 0;
}