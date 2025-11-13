#include <iostream>
#include <string>
using namespace std;

// Declaraciones de las funciones
int longitudCadena(string cadena);
string concatenarCadenas(string cadena1, string cadena2);
string reversoCadena(string cadena);
int contarCaracter(string cadena, char caracter);
int contarLetras(string cadena);

int main() {
    int opcion;
    string cadena1, cadena2;
    char caracter;
    
    do {
        cout << "\n=== MENU DE OPERACIONES CON CADENAS ===" << endl;
        cout << "1. Longitud de una cadena" << endl;
        cout << "2. Concatenar dos cadenas" << endl;
        cout << "3. Reverso de una cadena" << endl;
        cout << "4. Contar apariciones de un caracter" << endl;
        cout << "5. Contar letras en una cadena" << endl;
        cout << "6. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        cin.ignore(); // Limpiar el buffer
        
        switch (opcion) {
            case 1:
                cout << "Ingrese una cadena: ";
                getline(cin, cadena1);
                cout << "Longitud: " << longitudCadena(cadena1) << endl;
                break;
                
            case 2:
                cout << "Ingrese la primera cadena: ";
                getline(cin, cadena1);
                cout << "Ingrese la segunda cadena: ";
                getline(cin, cadena2);
                cout << "Concatenacion: " << concatenarCadenas(cadena1, cadena2) << endl;
                break;
                
            case 3:
                cout << "Ingrese una cadena: ";
                getline(cin, cadena1);
                cout << "Reverso: " << reversoCadena(cadena1) << endl;
                break;
                
            case 4:
                cout << "Ingrese una cadena: ";
                getline(cin, cadena1);
                cout << "Ingrese el caracter a contar: ";
                cin >> caracter;
                cout << "Apariciones: " << contarCaracter(cadena1, caracter) << endl;
                break;
                
            case 5:
                cout << "Ingrese una cadena: ";
                getline(cin, cadena1);
                cout << "Cantidad de letras: " << contarLetras(cadena1) << endl;
                break;
                
            case 6:
                cout << "Saliendo..." << endl;
                break;
                
            default:
                cout << "Opcion no valida!" << endl;
        }
        
    } while (opcion != 6);
    
    return 0;
}

// Definiciones de las funciones
int longitudCadena(string cadena) {
    return cadena.length();
}

string concatenarCadenas(string cadena1, string cadena2) {
    return cadena1 + cadena2;
}

string reversoCadena(string cadena) {
    string reverso = "";
    for (int i = cadena.length() - 1; i >= 0; i--) {
        reverso += cadena.at(i);
    }
    return reverso;
}

int contarCaracter(string cadena, char caracter) {
    int contador = 0;
    for (int i = 0; i < cadena.length(); i++) {
        if (cadena.at(i) == caracter) {
            contador++;
        }
    }
    return contador;
}

int contarLetras(string cadena) {
    int contador = 0;
    for (int i = 0; i < cadena.length(); i++) {
        char c = cadena.at(i);
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            contador++;
        }
    }
    return contador;
}
