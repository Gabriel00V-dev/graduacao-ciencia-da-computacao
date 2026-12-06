/*
Criar um algoritmo que leia dados para um vetor de 100 elementos
inteiros. Exibir o maior e o menor, sem ordenar, o percentual de números pares e
a média dos elementos do vetor. 
*/
#include <iostream>
using namespace std;

int main() {
    const int tamanho = 100;
    int vetor[tamanho];

    for (int i = 0; i < tamanho; i++) {
        cout << "Digite o valor para o elemento " << i + 1 << ": ";
        cin >> vetor[i];
    }

    int maior = vetor[0];
    int menor = vetor[0];
    int soma = 0;
    int pares = 0;

    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
        soma += vetor[i];
        if (vetor[i] % 2 == 0) {
            pares++;
        }
    }

    double media = static_cast<double>(soma) / tamanho;
    double percentualPares = (static_cast<double>(pares) / tamanho) * 100;

    cout << "Maior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;
    cout << "Percentual de numeros pares: " << percentualPares << "%" << endl;
    cout << "Media dos elementos: " << media << endl;

    return 0;
}
