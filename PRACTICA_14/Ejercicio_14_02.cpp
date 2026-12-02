//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>

using namespace std;

int potencia(int a, int n);
int main() {
    int base, exponente;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente: ";
    cin >> exponente;

    cout << "El resultado es: " << potencia(base, exponente) << endl;

    return 0;
}

int potencia(int a, int n) {
    if (n == 0) {
        return 1;
    } else {
        return a * potencia(a, n - 1);
    }
}