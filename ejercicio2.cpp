#include <iostream>
using namespace std;

void cargarVector(int v[5]) {
    for(int i=0; i<5; i++) {
        cout << "Ingrese valor " << i+1 << ": ";
        cin >> v[i];
    }
}

void mostrarVector(int v[5]) {
    cout << "Vector: ";
    for(int i=0; i<5; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    int vec[5];
    cargarVector(vec);
    mostrarVector(vec);
    return 0;
}
