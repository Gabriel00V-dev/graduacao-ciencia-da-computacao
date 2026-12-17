#include <iostream>
#include <string>
using namespace std;


const int N = 5;

typedef struct Fila {
    int RA[N];
    string nome[N];
    int idade[N];
    int inicio;
    int fim;
    int quantidade;
} Fila;


void criarFila(Fila *fila) {
    fila->inicio = 0;
    fila->fim = -1;
    fila->quantidade = 0;
}


int filaCheia(Fila *fila) {
    return (fila->quantidade == N);
}


int filaVazia(Fila *fila) {
    return (fila->quantidade == 0);
}


void euFila(int ra, string nome, int idade, Fila *fila) {
    if (!filaCheia(fila)) {
        fila->fim = (fila->fim + 1) % N;
        fila->RA[fila->fim] = ra;
        fila->nome[fila->fim] = nome;
        fila->idade[fila->fim] = idade;
        fila->quantidade++;
        cout << "Pessoa adicionada à fila com sucesso." << endl;
    } else {
        cout << "Fila cheia, não é possível adicionar mais pessoas." << endl;
    }
}


void deseufileirar(Fila *fila) {
    if (!filaVazia(fila)) {
        cout << "Pessoa removida da fila: RA: " << fila->RA[fila->inicio] << ", Nome: " << fila->nome[fila->inicio] << ", Idade: " << fila->idade[fila->inicio] << endl;
        fila->inicio = (fila->inicio + 1) % N;
        fila->quantidade--;
    } else {
        cout << "Fila vazia, não há pessoas para remover." << endl;
    }
}


void imprimirFila(Fila *fila) {
    cout << "=== Dados da Fila ===" << endl;
    if (!filaVazia(fila)) {
        int i = fila->inicio;
        int contador = 0;
        while (contador < fila->quantidade) {
            cout << "RA: " << fila->RA[i] << ", Nome: " << fila->nome[i] << ", Idade: " << fila->idade[i] << endl;
            i = (i + 1) % N;
            contador++;
        }
    } else {
        cout << "Fila vazia, não há pessoas na fila." << endl;
    }
}

int main() {
    Fila fila;
    criarFila(&fila);
    int opcao, ra, idade;
    string nome;

    do {
        cout << "\n=== Menu ===" << endl;
        cout << "1. Adicionar pessoa à fila" << endl;
        cout << "2. Remover pessoa da fila" << endl;
        cout << "3. Imprimir fila" << endl;
        cout << "4. Sair" << endl;
        cout << "Escolha uma opção: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Digite o RA: ";
                cin >> ra;
                cout << "Digite o nome: ";
                cin.ignore(); 
                getline(cin, nome);
                cout << "Digite a idade: ";
                cin >> idade;
                euFila(ra, nome, idade, &fila);
                break;
            case 2:
                deseufileirar(&fila);
                break;
            case 3:
                imprimirFila(&fila);
                break;
            case 4:
                cout << "Encerrando o programa." << endl;
                break;
            default:
                cout << "Opção inválida. Escolha uma opção válida." << endl;
        }
    } while (opcao != 4);

    return 0;
}
