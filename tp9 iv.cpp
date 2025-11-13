#include <iostream>
using namespace std;

int main() {
    const int n = 6;
    double vector[n] = {1.5, 2.3, 4.7, 3.1, 6.8, 5.2};
    double suma = 0;
    
    cout << "Vector: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    // Sumar elementos en posiciones pares
    for (int i = 0; i < n; i += 2) {
        suma += vector[i];
        cout << "Posicion " << i << " (valor: " << vector[i] << ") agregada a la suma" << endl;
    }
    
    cout << "Suma de elementos en posiciones pares: " << suma << endl;
    
    return 0;
}
