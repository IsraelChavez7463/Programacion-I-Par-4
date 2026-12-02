//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026
#include <iostream>

using namespace std;
int sumadigitos (int n)
{
    int d;
    if (n ==0)
    {
        return 0;
    }else{
        d = n % 10;
    }
    return d + sumadigitos(n/10);
}

int main ()
{
    cout<<sumadigitos (1234);
    return 0;
}
