#include <iostream>
#include <stdlib.h>

using namespace std;

int main() {
    const int size = 10;
    int v[size];
    int *maior = &v[0];
    int *menor = &v[0];
    int soma = 0;

    cout << "Digite os elementos do vetor (tamanho 10):" << endl;
    for (int i = 0; i < size; ++i) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> v[i];

        soma += v[i];

        if (v[i] > *maior) {
            maior = &v[i];
        }

        if (v[i] < *menor) {
            menor = &v[i];
        }
    }

    cout << "Maior inteiro: " << *maior << endl;
    cout << "Menor inteiro: " << *menor << endl;
    cout << "Soma dos inteiros: " << soma << endl;

    return 0;
}
