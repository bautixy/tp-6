#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    
    int vector[n];
    
    // Cargar el vector
    cout << "Ingrese " << n << " numeros enteros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vector[i];
    }
    
    // Mostrar vector original
    cout << "\nVector original: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    // a) Duplicar cada elemento
    cout << "\n--- Duplicar cada elemento ---" << endl;
    for (int i = 0; i < n; i++) {
        vector[i] *= 2;
    }
    
    cout << "Vector duplicado: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    // b) Insertar nuevo elemento
    cout << "\n--- Insertar nuevo elemento ---" << endl;
    int nuevoValor, posicion;
    
    cout << "Ingrese el nuevo valor: ";
    cin >> nuevoValor;
    cout << "Ingrese la posicion (0 a " << n << "): ";
    cin >> posicion;
    
    // Crear nuevo vector con tamaño aumentado
    int nuevoVector[n + 1];
    
    // Copiar elementos hasta la posición deseada
    for (int i = 0; i < posicion; i++) {
        nuevoVector[i] = vector[i];
    }
    
    // Insertar nuevo elemento
    nuevoVector[posicion] = nuevoValor;
    
    // Copiar el resto de elementos
    for (int i = posicion; i < n; i++) {
        nuevoVector[i + 1] = vector[i];
    }
    
    cout << "Vector con nuevo elemento: ";
    for (int i = 0; i < n + 1; i++) {
        cout << nuevoVector[i] << " ";
    }
    cout << endl;
    
    // c) Eliminar ceros
    cout << "\n--- Eliminar elementos cero ---" << endl;
    int vectorConCeros[] = {5, 0, 8, 0, 3, 0, 7};
    int tam = 7;
    int sinCeros[tam];
    int contador = 0;
    
    cout << "Vector con ceros: ";
    for (int i = 0; i < tam; i++) {
        cout << vectorConCeros[i] << " ";
    }
    cout << endl;
    
    for (int i = 0; i < tam; i++) {
        if (vectorConCeros[i] != 0) {
            sinCeros[contador] = vectorConCeros[i];
            contador++;
        }
    }
    
    cout << "Vector sin ceros: ";
    for (int i = 0; i < contador; i++) {
        cout << sinCeros[i] << " ";
    }
    cout << endl;
    
    return 0;
}
