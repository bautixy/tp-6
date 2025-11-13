#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    string invertida = "";
    for (int i = cadena.length() - 1; i >= 0; i--) {
        invertida += cadena[i];
    }
    
    cout << "Cadena invertida: " << invertida << endl;
    
    return 0;
}
