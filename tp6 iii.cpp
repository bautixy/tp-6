#include <iostream>
#include <string>
using namespace std;

string reversoCadena(string cadena) {
    string reverso = "";
    
    for (int i = cadena.length() - 1; i >= 0; i--) {
        reverso += cadena.at(i);
    }
    
    return reverso;
}

int main() {
    string cadena;
    
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);
    
    cout << "Reverso: " << reversoCadena(cadena) << endl;
    
    return 0;
}
