#include <iostream>
#include <string>
using namespace std;

string concatenarCadenas(string cadena1, string cadena2) {
    return cadena1 + cadena2;
}

int main() {
    string cadena1, cadena2;
    
    cout << "Ingrese la primera cadena: ";
    getline(cin, cadena1);
    
    cout << "Ing
	rese la segunda cadena: ";
    getline(cin, cadena2);
    
    cout << "Cadena concatenada: " << concatenarCadenas(cadena1, cadena2) << endl;
    
    return 0;
}
