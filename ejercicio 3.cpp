#include <iostream>
using namespace std;

void cargarVector(int v[], int n) {
    for(int i=0; i<n; i++) {
        cout << "Ingrese valor " << i+1 << ": ";
        cin >> v[i];
    }
}

void sumarVectores(int v1[], int v2[], int v3[], int n) {
    for(int i=0; i<n; i++) {
        v3[i] = v1[i] + v2[i];
    }
}

void mostrarVector(int v[], int n) {
    for(int i=0; i<n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    const int N = 5;
    int vec1[N], vec2[N], vec3[N];

    cout << "Carga del primer vector:\n";
    cargarVector(vec1, N);
    cout << "Carga del segundo vector:\n";
    cargarVector(vec2, N);

    sumarVectores(vec1, vec2, vec3, N);

    cout << "Vector 1: "; mostrarVector(vec1, N);
    cout << "Vector 2: "; mostrarVector(vec2, N);
    cout << "Vector 3 (suma): "; mostrarVector(vec3, N);

    return 0;
}
