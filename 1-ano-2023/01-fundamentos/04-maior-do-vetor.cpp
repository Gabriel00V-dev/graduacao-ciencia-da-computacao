#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int tamanho;
    
    cout << "Digite o tamanho do vetor: ";
    cin >> tamanho;
    
    if (tamanho <= 0) {
        cout << "Tamanho invalido. O vetor deve ter pelo menos um elemento.";
        return 1;
    }
    
    int vetor[tamanho];
    
    cout << "\nDigite os elementos do vetor: ";
    
    for (int i = 0; i < tamanho; i++) {
        cin >> vetor[i];
    }
    
    int maior = vetor[0];
    
    for (int i = 1; i < tamanho; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }
    
    cout << "O maior numero no vetor e: " << maior;
    
    return 0;
}
