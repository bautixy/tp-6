#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena, palabra;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    cout << "Ingrese una palabra a buscar: ";
    cin >> palabra;
    
    // Usando el método find()
    size_t posicion = cadena.find(palabra);
    
    if (posicion != string::npos) {
        cout << "La palabra \"" << palabra << "\" se encuentra en la cadena." << endl;
        cout << "Posicion: " << posicion << endl;
    } else {
        cout << "La palabra \"" << palabra << "\" NO se encuentra en la cadena." << endl;
    }
    
    return 0;
}
