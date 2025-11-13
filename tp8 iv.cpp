#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int vector[n];
    
    cout << "Ingrese 10 numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> vector[i];
    }
    
    int maximo = vector[0];
    int minimo = vector[0];
    
    // Encontrar máximo y mínimo
    for (int i = 1; i < n; i++) {
        if (vector[i] > maximo) {
            maximo = vector[i];
        }
        if (vector[i] < minimo) {
            minimo = vector[i];
        }
    }
    
    cout << "\nVector ingresado: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    cout << "Valor maximo: " << maximo << endl;
    cout << "Valor minimo: " << minimo << endl;
    
    return 0;
}
