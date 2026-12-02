//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>

using namespace std;
int fibonacci(int n);
int main() {
    int n;
    cout << "ingrese la posicion en la serie de Fibonacci: ";
    cin >> n;

    cout << "el numero en esa posicion es: " << fibonacci(n) << endl;

    return 0;
}

int fibonacci(int n) {
    
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}