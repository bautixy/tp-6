#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int vector[n];
    bool procesado[n] = {false}; // Para marcar qué elementos ya fueron contados
    
    // Cargar el vector
    cout << "Ingrese 10 numeros enteros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> vector[i];
    }
    
    cout << "\nVector ingresado: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    cout << "\nFrecuencia de numeros:" << endl;
    cout << "---------------------" << endl;
    
    // Calcular frecuencia de cada número
    for (int i = 0; i < n; i++) {
        // Si este número ya fue procesado, saltar
        if (procesado[i]) {
            continue;
        }
        
        int numero = vector[i];
        int frecuencia = 1;
        
        // Contar cuántas veces aparece este número
        for (int j = i + 1; j < n; j++) {
            if (vector[j] == numero) {
                frecuencia++;
                procesado[j] = true; // Marcar como procesado
            }
        }
        
        cout << "Numero " << numero << " aparece " << frecuencia << " vez/veces" << endl;
    }
    
    return 0;
}
