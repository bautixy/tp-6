#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    
    int vector[n];
    int suma = 0;
    
    // Cargar el vector
    cout << "Ingrese " << n << " numeros enteros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vector[i];
        suma += vector[i];
    }
    
    // Calcular promedio
    float promedio = static_cast<float>(suma) / n;
    
    // Mostrar resultados
    cout << "\nVector ingresado: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    
    return 0;
}
