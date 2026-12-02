//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>
#include <vector>
using namespace std;

int sumarVector(vector<int> v, int n);

int main() {
    int n;
    cout << "Cuantos elementos tendra el vector?: ";
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> numeros[i];
    }
    cout << "la suma de los elementos es: " << sumarVector(numeros, n) << endl;

    return 0;
}

int sumarVector(vector<int> v, int n) {
    if (n == 0) {
        return 0;
    } else {
        return v[n - 1] + sumarVector(v, n - 1);
    }
}