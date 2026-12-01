//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 01/12/2026

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;
void cifradoCesar()
{
    ifstream archivo ("poesia.txt");
    ofstream salida ("CIFRADO.txt");

    string linea;
    int desplazamiento=3;
    while (getline(archivo,linea))
    {
        for (int i = 0; i < linea.length(); i++ )
        {
            char c = linea[i];
            if (c >= 'a' && c <= 'z')
            {
                c += desplazamiento;
                if (c > 'z')
                {
                    c = c-26;
                }
            }
            else if (c >= 'A' && c <= 'Z')
            {
                c+= desplazamiento;
                if (c > 'C')
                {
                    c = c-26;
                }
            }
            salida <<c;
        } 
        salida<<endl; 
    }


    archivo.close();
    salida.close();
}



int main ()
{
    cifradoCesar();
    return 0;
}