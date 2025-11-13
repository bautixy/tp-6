#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int vector[n] = {5, -3, 0, 8, -1, 0, 12, -7, 4, -2};
    int positivos = 0, negativos = 0, ceros = 0;
    
    // Contar positivos, negativos y ceros
    for (int i = 0; i < n; i++) {
        if (vector[i] > 0) {
            positivos++;
        } else if (vector[i] < 0) {
            negativos++;
        } else {
            ceros++;
        }
    }
    
    cout << "Vector: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    cout << "Numeros positivos: " << positivos << endl;
    cout << "Numeros negativos: " << negativos << endl;
    cout << "Ceros: " << ceros << endl;
    
    return 0;
}
