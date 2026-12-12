/* Ex.3) Fazer um aplicativo que receba do usuário a quantidade N de números a ser digitada.
Em seguida, o programa deve alocar dinamicamente um vetor de N inteiros, receber N
números do usuário e armazenar no vetor, e mostrar o maior valor do vetor, o menor
valor do vetor e a média dos valores. */

#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int N;

    cout << "Digite a quantidade de numeros (N): ";
    cin >> N;

    if (N <= 0) {
        cout << "\nA quantidade N deve ser um numero positivo.";
        return 1;
    }

    int* vetor = (int*)malloc(N * sizeof(int));

    for (int i = 0; i < N; i++) {
        cout << "Digite o " << (i + 1) << " numero: ";
        cin >> vetor[i];
    }

    int maior = vetor[0];
    int menor = vetor[0];
    int soma = vetor[0];

    for (int i = 1; i < N; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
        soma += vetor[i];
    }

    double media = static_cast<double>(soma) / N;

    cout << "\nMaior valor: " << maior;
    cout << "\nMenor valor: " << menor;
    cout << "\nMedia dos valores: " << media;

    free(vetor);

    return 0;
}
