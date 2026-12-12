/*  Ex.5) Crie uma função que receba como parâmetros dois vetores de inteiros, v 1 e v 2 e as suas respectivas quantidades de elementos, 
n 1 e n 2 A função deverá retornar um ponteiro para um terceiro vetor, v 3 com capacidade para (n 1 n 2 elementos, alocado
dinamicamente, contendo a união de v 1 e v 2 Por exemplo, se v 1 11 13 45 7 e v 2 24 4 16 81 10 12 v 3 irá conter 11 13 45 7 24 4 16 81 10 12
Em seguida, crie a função principal do programa para chamar a função união passando dois vetores informados pelo usuário (ou declarados estaticamente) 
Em seguida, o programa deve exibir na tela os elementos do vetor resultante Não esqueça de liberar a memória alocada dinamicamente. */


#include <iostream>
#include <cstdlib>

using namespace std;

int* uniao(int v1[], int n1, int v2[], int n2) {
    int tamanho = n1 + n2;
    int* v3 = (int*)malloc(tamanho * sizeof(int));

    for (int i = 0; i < n1; i++) {
        v3[i] = v1[i];
    }

    for (int i = 0; i < n2; i++) {
        v3[n1 + i] = v2[i];
    }

    return v3;
}

int main() {
    int n1, n2;

    cout << "\nInforme o tamanho do primeiro vetor: ";
    cin >> n1;

    int* v1 = (int*)malloc(n1 * sizeof(int));

    cout << "\nInforme os elementos do primeiro vetor:";
    for (int i = 0; i < n1; i++) {
        cin >> v1[i];
    }

    cout << "\nInforme o tamanho do segundo vetor: ";
    cin >> n2;

    int* v2 = (int*)malloc(n2 * sizeof(int));

    cout << "\nInforme os elementos do segundo vetor:";
    for (int i = 0; i < n2; i++) {
        cin >> v2[i];
    }

    int* v3 = uniao(v1, n1, v2, n2);

    cout << "\nVetor resultante (uniao): ";
    for (int i = 0; i < n1 + n2; i++) {
        cout << v3[i] << " ";
    }

    free(v1);
    free(v2);
    free(v3);

    return 0;
}
