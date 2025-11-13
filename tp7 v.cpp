#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto = "Hola Mundo";
    
    cout << "Cadena original: " << texto << endl;
    
    // Método append()
    texto.append(" desde C++");
    cout << "Despues de append: " << texto << endl;
    
    // Método insert()
    texto.insert(5, "querido ");
    cout << "Despues de insert: " << texto << endl;
    
    // Método erase()
    texto.erase(0, 5); // Elimina 5 caracteres desde la posición 0
    cout << "Despues de erase: " << texto << endl;
    
    return 0;
}
