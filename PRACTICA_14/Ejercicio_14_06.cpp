//Materia: Programacion I, Paralelo 4
//Autor: Israel Rodrigo Chavez Villacorta
//Carrera: Ingenieria de Sistemas
//Fecha de Creacion: 02/12/2026

#include <iostream>
#include <vector>

using namespace std;

bool sonIguales(vector<int> v1, vector<int> v2, int n);

int main() {
    int n1, n2;
    cout << "Tamano del primer vector: ";
    cin >> n1;
    vector<int> vec1(n1);
    for (int i = 0; i < n1; i++) {
        cout << "Vector 1 - Elemento " << i + 1 << ": ";
        cin >> vec1[i];
    }

    cout << "Tamano del segundo vector: ";
    cin >> n2;
    vector<int> vec2(n2);
    for (int i = 0; i < n2; i++) {
        cout << "Vector 2 - Elemento " << i + 1 << ": ";
        cin >> vec2[i];
    }

    if (n1 != n2) {
        cout << "los vectores NO son iguales." << endl;
    } else {
        if (sonIguales(vec1, vec2, n1)) {
            cout << "los vectores SON iguales." << endl;
        } else {
            cout << "los vectores NO son iguales." << endl;
        }
    }

    return 0;
}

bool sonIguales(vector<int> v1, vector<int> v2, int n) {
    if (n == 0) {
        return true;
    }
    if (v1[n - 1] != v2[n - 1]) {
        return false;
    }
    return sonIguales(v1, v2, n - 1);
}