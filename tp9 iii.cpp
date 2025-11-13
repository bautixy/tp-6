#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Ingrese la cantidad de numeros: ";
    cin >> n;
    
    int vector[n];
    
    // Cargar el vector
    cout << "Ingrese " << n << " numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> vector[i];
    }
    
    // Mostrar vector original
    cout << "\nVector original: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    // Ordenar usando el método de burbuja
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (vector[j] > vector[j + 1]) {
                // Intercambiar elementos
                int temp = vector[j];
                vector[j] = vector[j + 1];
                vector[j + 1] = temp;
            }
        }
    }
    
    // Mostrar vector ordenado
    cout << "Vector ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    return 0;
}
