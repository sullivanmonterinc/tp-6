#include <iostream>
using namespace std;

void cargarAlturas(float alturas[5]) {
    for(int i=0; i<5; i++) {
        cout << "Ingrese altura de la persona " << i+1 << ": ";
        cin >> alturas[i];
    }
}

float calcularPromedio(float alturas[5]) {
    float suma = 0;
    for(int i=0; i<5; i++) suma += alturas[i];
    return suma / 5;
}

void contarAlturas(float alturas[5], float promedio) {
    int masAltos = 0, masBajos = 0;
    for(int i=0; i<5; i++) {
        if(alturas[i] > promedio) masAltos++;
        else if(alturas[i] < promedio) masBajos++;
    }
    cout << "Personas mas altas que el promedio: " << masAltos << endl;
    cout << "Personas mas bajas que el promedio: " << masBajos << endl;
}

int main() {
    float alturas[5];
    cargarAlturas(alturas);

    float prom = calcularPromedio(alturas);
    cout << "Promedio de alturas: " << prom << endl;

    contarAlturas(alturas, prom);

    return 0;
}

