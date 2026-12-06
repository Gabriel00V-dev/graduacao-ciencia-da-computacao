#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    const int t = 10;
    int vetorA[t];

    cout << "Digite " << t << " numeros para o vetor A:\n";
    for (int i = 0; i < t; i++) {
        cin >> vetorA[i];
    }

    int maiorDiferenca = 0;
    int indiceMaiorDif = -1;

    for (int i = 0; i < t - 1; i++) {
        int diferenca = abs(vetorA[i + 1] - vetorA[i]);
        if (diferenca > maiorDiferenca) {
            maiorDiferenca = diferenca;
            indiceMaiorDif = i;
        }
    }

    if (indiceMaiorDif != -1) {
        cout << "A maior diferenca ocorre entre os elementos "
             << vetorA[indiceMaiorDif] << " e " << vetorA[indiceMaiorDif + 1]
             << ", com valor de " << maiorDiferenca << ".\n";
    } else {
        cout << "Não há elementos suficientes para calcular a maior diferenca.\n";
    }

    return 0;
}
