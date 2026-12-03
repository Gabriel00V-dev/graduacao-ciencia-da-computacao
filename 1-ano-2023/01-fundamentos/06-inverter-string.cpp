#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;

main() {
    string texto, textoInvertido = "";
    
    cout << "Digite uma string: ";
    getline(cin, texto);
    
    int tamanho = texto.length();
    

    for (int i = tamanho - 1; i >= 0; i--) {
        textoInvertido += texto[i];
    }
    
    cout << "String invertida: " << textoInvertido;
    
}
