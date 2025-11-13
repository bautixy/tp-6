#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    int vector[n] = {10, 20, 30, 40, 50};
    int suma = 0;
    
    for (int i = 0; i < n; i++) {
        suma += vector[i];
    }
    
    cout << "Vector: ";
    for (int i = 0; i < n; i++) {
        cout << vector[i] << " ";
    }
    cout << endl;
    
    cout << "Suma de todos los elementos: " << suma << endl;
    
    return 0;
}
