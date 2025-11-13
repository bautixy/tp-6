#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    int vector1[n] = {1, 3, 5, 7, 9};
    int vector2[n] = {2, 4, 6, 8, 10};
    int resultado[n * 2]; // Vector de 10 elementos
    
    // Intercalar los elementos
    int j = 0;
    for (int i = 0; i < n; i++) {
        resultado[j] = vector1[i];
        resultado[j + 1] = vector2[i];
        j += 2;
    }
    
    cout << "Vector 1: ";
    for (int i = 0; i < n; i++) {
        cout << vector1[i] << " ";
    }
    cout << endl;
    
    cout << "Vector 2: ";
    for (int i = 0; i < n; i++) {
        cout << vector2[i] << " ";
    }
    cout << endl;
    
    cout << "Vector intercalado: ";
    for (int i = 0; i < n * 2; i++) {
        cout << resultado[i] << " ";
    }
    cout << endl;
    
    return 0;
}
