#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    if (!cadena.empty()) {
        char primer = cadena[0]; // Usando subíndice
        char ultimo = cadena[cadena.length() - 1]; // Usando subíndice
        
        cout << "Primer caracter: " << primer << endl;
        cout << "Ultimo caracter: " << ultimo << endl;
    } else {
        cout << "La cadena esta vacia." << endl;
    }
    
    return 0;
}
