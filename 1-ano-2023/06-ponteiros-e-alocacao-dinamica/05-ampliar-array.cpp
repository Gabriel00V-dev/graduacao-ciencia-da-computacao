/* 4) Em C++ os arrays sao estaticos e depois de criados nao podem ser ampliados.
Porem, e possivel "ampliar"  um array dinamico seguindo os seguintes passos:

# Crie um novo array dinamico com um espaco a mais.

# Copie os valores do antigo array para o novo.

# Na ultima posicao do novo array , guarde o novo.

# Apague o array antigo.

Crie um programa que tenha a funcao adicionarElemento que adiciona um novo elemento na ultima posicao de uma array de inteiros.
Dica: Crie uma funcao auxiliares que realizem: a copia dos elementos entre dois arrays dinamicos, 
que receba os valores de uma array do usuario, e que imprima a array */

#include <iostream>
#include <cstdlib>

using namespace std;

int* adicionarElemento(int* array, int& tamanho, int elemento) {
    int novoTamanho = tamanho + 1;
    int* novoArray = (int*)malloc(novoTamanho * sizeof(int));

    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = array[i];
    }

    novoArray[novoTamanho - 1] = elemento;
    free(array);
    tamanho = novoTamanho;
    return novoArray;
}

void imprimirArray(int* array, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << array[i] << " ";
    }
}

int main() {
    int tamanho = 0;
    int* meuArray = nullptr;

    int valor;
    do {
        cout << "\nIntroduza um valor (ou 0 para sair): ";
        cin >> valor;

        if (valor != 0) {
            meuArray = adicionarElemento(meuArray, tamanho, valor);
        }
    } while (valor != 0);

    cout << "\nArray resultante: ";
    imprimirArray(meuArray, tamanho);
    free(meuArray);

    return 0;
}
