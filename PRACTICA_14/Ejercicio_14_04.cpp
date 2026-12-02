//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>

using namespace std;

int mcd(int a, int b);

int main() {
    int num1, num2;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "El maximoComun Divisor es: " << mcd(num1, num2) << endl;

    return 0;
}

int mcd(int a, int b) {

    if (b == 0) {
        return a;
    } else {
        return mcd(b, a % b);
    }
}