#include <iostream>
using namespace std;

void cargarVector(int v[], int n) {
    for(int i=0; i<n; i++) {
        cout << "Ingrese valor " << i+1 << ": ";
        cin >> v[i];
    }
}

bool estaOrdenado(int v[], int n) {
    for(int i=0; i<n-1; i++) {
        if(v[i] > v[i+1]) return false;
    }
    return true;
}

int main() {
    const int N = 10;
    int vec[N];
    cargarVector(vec, N);

    if(estaOrdenado(vec, N))
        cout << "El vector esta ordenado de menor a mayor." << endl;
    else
        cout << "El vector NO esta ordenado." << endl;

    return 0;
}

