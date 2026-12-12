/* Ex 6) Crie um programa que implemente o jogo “Bingo de Prog II” Nesse jogo, o jogador deve selecionar a quantidade de números 
que ele gostaria de apostar (entre 1 e 20 e em seguida, informar os números escolhidos (valores entre 0 e 100 Após receber a
aposta, o computador sorteia 20 números (entre 0 e 100 e compara os números sorteados com os números apostados, informando ao apostador a quantidade de
acertos e os números que ele acertou */


#include <iostream>
#include <ctime>
#include <cstdlib>
#include <algorithm>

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
    srand(time(0));

    int numerosApostados, numeroSorteado;
    int* apostas = nullptr;
    int* numerosSorteados = nullptr;

    cout << "Quantos numeros voce gostaria de apostar (entre 1 e 20)? ";
    cin >> numerosApostados;

    if (numerosApostados < 1 || numerosApostados > 20) {
        cout << "\nNumero de apostas invalido. O valor deve estar entre 1 e 20.";
        return 1;
    }

    apostas = (int*)malloc(numerosApostados * sizeof(int));

    cout << "Informe os numeros escolhidos (valores entre 0 e 100): ";
    for (int i = 0; i < numerosApostados; i++) {
        cin >> numeroSorteado;
        if (numeroSorteado < 0 || numeroSorteado > 100) {
            cout << "Numero fora do intervalo permitido (0-100).";
            free(apostas);
            return 1;
        }
        apostas[i] = numeroSorteado;
    }

    numerosSorteados = (int*)malloc(20 * sizeof(int));

    for (int i = 0; i < 20; i++) {
        numeroSorteado = rand() % 101;
        numerosSorteados[i] = numeroSorteado;
    }

    int acertos = 0;
    cout << "Numeros sorteados: ";
    for (int i = 0; i < 20; i++) {
        cout << numerosSorteados[i] << " ";
        if (find(apostas, apostas + numerosApostados, numerosSorteados[i]) != apostas + numerosApostados) {
            acertos++;
        }
    }

    cout << "\nQuantidade de acertos: " << acertos;
    if (acertos > 0) {
        cout << "\nNumeros corretos: ";
        for (int i = 0; i < numerosApostados; i++) {
            if (find(numerosSorteados, numerosSorteados + 20, apostas[i]) != numerosSorteados + 20) {
                cout << apostas[i] << " ";
            }
        }
    }

    cout << "\n";

    free(apostas);
    free(numerosSorteados);

    return 0;
}
