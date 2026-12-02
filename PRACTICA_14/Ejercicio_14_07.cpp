//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>

using namespace std;

int calcular(int n);

int main() {
    int n;
    cout << "Ingrese el valor de n: ";
    cin >> n;

    cout << "El resultado de (" << n << ") es: " << calcular(n) << endl;

    return 0;
}

int calcular(int n) {
    if (n == 1) {
        return 1;
    } else {
        return (n * n) + calcular(n - 1);
    }
}