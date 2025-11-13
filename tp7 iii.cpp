#include <iostream>
#include <string>
using namespace std;

int main() {
    string palabra;
    
    cout << "Ingrese una palabra: ";
    cin >> palabra;
    
    string conGuiones = "";
    for (int i = 0; i < palabra.length(); i++) {
        conGuiones += palabra[i];
        if (i < palabra.length() - 1) {
            conGuiones += '-';
        }
    }
    
    cout << "Palabra con guiones: " << conGuiones << endl;
    
    return 0;
}
