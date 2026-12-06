#include <iostream>
#include <stdlib.h>

using namespace std;

void gerarVetorContagem(int vetorOriginal[], int tamanho) {
    int maxElement = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vetorOriginal[i] > maxElement) {
            maxElement = vetorOriginal[i];
        }
    }
    int vetorContagem[maxElement + 1] = {0};
    for (int i = 0; i < tamanho; i++) {
        vetorContagem[vetorOriginal[i]]++;
    }
    cout << "Vetor de Contagem: ";
    for (int i = 0; i <= maxElement; i++) {
        if (vetorContagem[i] > 0) {
            cout << i << ":" << vetorContagem[i] << " ";
        }
    }
    cout << endl;
}
int main() {
    int vetorOriginal[] = {1, 2, 2, 3, 3, 3, 4, 4, 4, 4};
    int tamanho = sizeof(vetorOriginal) / sizeof(vetorOriginal[0]);
    cout << "Vetor Original= ";
    for (int i = 0; i < tamanho; i++) {
        cout << vetorOriginal[i] << " ";
    }
    cout << endl;

    gerarVetorContagem(vetorOriginal, tamanho);

    return 0;
}
