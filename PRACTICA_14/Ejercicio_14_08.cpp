//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>



using namespace std;
void ullman(int n);
int main() {
    int n;
    cout << "ngirese un numero entero mayor a 1: ";
    cin >> n;

    if (n > 1) {
        cout << "Secuencia de Ullman: ";
        ullman(n);
        cout << endl;
    } else {
        cout << "El numero debe ser mayor a 1." << endl;
    }

    return 0;
}
void ullman(int n) {
    cout << n << " ";
    if (n == 1) {
        return;
    } else if (n % 2 == 0) {
        ullman(n / 2);
    } else {
        ullman((n * 3) + 1);
    }
}