#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int t = 20, I = 0, P = 0;
    int vetor[t];

    cout << "Digite " << t << " numeros: ";
    for (int i = 1; i <= t; i++) {
        cin >> vetor[i];
    }

    for (int i = 1; i <= t; i++) {
        if (vetor[i] % 2 == 0) {
            P++;
        } else {
            I++;
        }
    }

    int vetorI[I], vetorP[P];
    I = 0;
    P = 0;

    for (int i = 1; i <= t; i++) {
        if (vetor[i] % 2 == 0) {
            vetorP[P] = vetor[i];
            P++;
        } else {
            vetorI[I] = vetor[i];
            I++;
        }
    }

    for (int i = 0; i < P; i++) {
        cout << "\nElementos pares do vetor: " << vetorP[i];
    }
    for (int i = 0; i < I; i++) {
        cout << "\nElementos impares do vetor: " << vetorI[i];
    }

    return 0;
}
