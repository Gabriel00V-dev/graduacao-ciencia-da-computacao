#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int t = 4, n = 0;
    int vetor[t], resultado[t];

    cout << "Digite o numero de elementos (maximo 20): ";
    cin >> n;

    cout << "Digite os elementos do vetor B:\n";
    for (int i = 0; i < n; i++) {
        cin >> vetor[i];
    }

    cout << "Vetor lido: {";
    for (int i = 0; i < n; i++) {
        cout << vetor[i];
        if (i < n - 1) {
            cout << ",";
        }
    }
    cout << "}\n";


    int resultadoSize = 0;
    for (int i = 0; i < n; i++) {
        bool duplicado = false;
        for (int j = 0; j < resultadoSize; j++) {
            if (vetor[i] == resultado[j]) {
                duplicado = true;
                break;
            }
        }
        if (!duplicado) {
            resultado[resultadoSize] = vetor[i];
            resultadoSize++;
        }
    }

    cout << "Resultado: {";
    for (int i = 0; i < resultadoSize; i++) {
        cout << resultado[i];
        if (i < resultadoSize - 1) {
            cout << ",";
        }
    }
    cout << "}\n";

    return 0;
}
