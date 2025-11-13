#include <iostream>
#include <string>
using namespace std;

int longitudCadena(string cadena) {
    return cadena.length();
}

int main() {
    string cadena;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    cout << "Longitud de la cadena: " << longitudCadena(cadena) << endl;
    
    return 0;
}
