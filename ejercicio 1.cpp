#include <iostream>
using namespace std;

void cargarVector(int v[8]) {
    for(int i=0; i<8; i++) {
        cout << "Ingrese valor " << i+1 << ": ";
        cin >> v[i];
    }
}

void procesarVector(int v[8]) {
    int sumaTotal = 0;
    int sumaMayores36 = 0;
    int cantMayores50 = 0;

    for(int i=0; i<8; i++) {
        sumaTotal += v[i];
        if(v[i] > 36) sumaMayores36 += v[i];
        if(v[i] > 50) cantMayores50++;
    }

    cout << "Suma total: " << sumaTotal << endl;
    cout << "Suma de mayores a 36: " << sumaMayores36 << endl;
    cout << "Cantidad de mayores a 50: " << cantMayores50 << endl;
}

int main() {
    int vec[8];
    cargarVector(vec);
    procesarVector(vec);
    return 0;
}
