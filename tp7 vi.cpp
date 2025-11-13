#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena1, cadena2;
    
    cout << "Ingrese la primera cadena: ";
    getline(cin, cadena1);
    
    cout << "Ingrese la segunda cadena: ";
    getline(cin, cadena2);
    
    int comparacion = cadena1.compare(cadena2);
    
    if (comparacion == 0) {
        cout << "Las cadenas son iguales alfabeticamente." << endl;
    } else if (comparacion < 0) {
        cout << "La cadena mayor alfabeticamente es: " << cadena2 << endl;
    } else {
        cout << "La cadena mayor alfabeticamente es: " << cadena1 << endl;
    }
    
    return 0;
}
