#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena1, cadena2;
    
    cout << "Ingrese la primera cadena: ";
    getline(cin, cadena1);
    
    cout << "Ingrese la segunda cadena: ";
    getline(cin, cadena2);
    
    // Método 1: swap() - Intercambia el contenido de dos strings
    cout << "\n--- METODO swap() ---" << endl;
    cout << "Antes del swap:" << endl;
    cout << "cadena1: " << cadena1 << endl;
    cout << "cadena2: " << cadena2 << endl;
    
    cadena1.swap(cadena2);
    
    cout << "Despues del swap:" << endl;
    cout << "cadena1: " << cadena1 << endl;
    cout << "cadena2: " << cadena2 << endl;
    
    // Método 2: replace() - Reemplaza una parte del string
    cout << "\n--- METODO replace() ---" << endl;
    string texto = "Me gusta programar en Java";
    cout << "Texto original: " << texto << endl;
    
    texto.replace(21, 4, "C++"); // Reemplaza 4 caracteres desde posición 21
    cout << "Despues de replace: " << texto << endl;
    
    // Método 3: substr() - Extrae una subcadena
    cout << "\n--- METODO substr() ---" << endl;
    string frase = "Programacion en C++ es divertido";
    cout << "Frase completa: " << frase << endl;
    
    string subcadena = frase.substr(18, 3); // Extrae 3 caracteres desde posición 18
    cout << "Subcadena extraida: " << subcadena << endl;
    
    return 0;
}
