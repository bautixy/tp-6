#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    float alturas[n];
    float suma = 0;
    
    cout << "Ingrese las alturas de " << n << " personas (en metros):" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Altura persona " << i + 1 << ": ";
        cin >> alturas[i];
        suma += alturas[i];
    }
    
    // Calcular promedio
    float promedio = suma / n;
    
    // Contar personas más altas y más bajas
    int masAltas = 0;
    int masBajas = 0;
    
    for (int i = 0; i < n; i++) {
        if (alturas[i] > promedio) {
            masAltas++;
        } else if (alturas[i] < promedio) {
            masBajas++;
        }
    }
    
    // Mostrar resultados
    cout << "\nAlturas ingresadas: ";
    for (int i = 0; i < n; i++) {
        cout << alturas[i] << "m ";
    }
    cout << endl;
    
    cout << "Promedio de alturas: " << promedio << "m" << endl;
    cout << "Personas mas altas que el promedio: " << masAltas << endl;
    cout << "Personas mas bajas que el promedio: " << masBajas << endl;
    
    return 0;
}
