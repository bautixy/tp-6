#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    string sinEspacios = "";
    for (int i = 0; i < cadena.length(); i++) {
        if (cadena[i] != ' ') {
            sinEspacios += cadena[i];
        }
    }
    
    cout << "Cadena sin espacios: " << sinEspacios << endl;
    
    return 0;
}
