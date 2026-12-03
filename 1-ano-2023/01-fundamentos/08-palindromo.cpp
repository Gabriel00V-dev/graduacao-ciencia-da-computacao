#include <iostream>
#include <stdlib.h>
#include <string>
using namespace std;
main() {
    string palavra;

    cout << "Digite uma palavra: ";
    cin >> palavra;

    int tamanho = palavra.length();
    bool palindromo = true;

    for (int i = 0; i < tamanho / 2; i++) {
        if (palavra[i] != palavra[tamanho - i - 1]) {
            palindromo = false;
            break;
        }
    }

    if (palindromo) {
        cout << "A palavra e um palindromo." << endl;
    } else {
        cout << "A palavra nao e um palindromo." << endl;
    }

}
