#include <iostream>
#include <string>
using namespace std;

int contarCaracter(string cadena, char caracter) {
    int contador = 0;
    
    for (int i = 0; i < cadena.length(); i++) {
        if (cadena.at(i) == caracter) {
            contador++;
        }
    }
    
    return contador;
}

int main() {
    string cadena;
    char caracter;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    cout << "Ingrese el caracter a contar: ";
    cin >> caracter;
    
    cout << "El caracter '" << caracter << "' aparece " 
         << contarCaracter(cadena, caracter) << " veces." << endl;
    
    return 0;
}
