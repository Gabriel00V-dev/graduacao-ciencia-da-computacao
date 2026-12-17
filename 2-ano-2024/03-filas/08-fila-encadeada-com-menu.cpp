#include <iostream>
#include <cstring>  // Para usar strcpy

using namespace std;

// Define Estrutura do NO. Dados e Ponteiro para Proximo NO
typedef struct NO {
    char Nome[30];
    int Idade;
    struct NO *prox;
} NO;

// Define Estrutura da Fila
typedef struct Fila {
    NO *Inicio;
    NO *Fim;
} Fila;

// Funcao para inicializar a fila
void Inicializa(Fila *fila) {
    fila->Inicio = NULL;
    fila->Fim = NULL;
}

// Funcao para enfileirar um elemento
void Enfileira(Fila *fila, const char* nome, int idade) {
    NO *novo = new NO;
    strcpy(novo->Nome, nome);
    novo->Idade = idade;
    novo->prox = NULL;

    if (fila->Fim == NULL) {  // Se a fila estiver vazia
        fila->Inicio = novo;
    } else {
        fila->Fim->prox = novo;
    }
    fila->Fim = novo;
}

// Funcao para desenfileirar um elemento
void DesEnfileira(Fila *fila) {
    if (fila->Inicio == NULL) {
        cout << "Fila vazia, nada a desenfileirar." << endl;
        return;
    }

    NO *temp = fila->Inicio;
    fila->Inicio = fila->Inicio->prox;

    if (fila->Inicio == NULL) {  // Se a fila ficou vazia
        fila->Fim = NULL;
    }

    cout << "Desenfileirando: Nome: " << temp->Nome << ", Idade: " << temp->Idade << endl;
    delete temp;
}

// Funcao para imprimir a fila
void Imprime(Fila *fila) {
    NO *temp = fila->Inicio;
    while (temp != NULL) {
        cout << "Nome: " << temp->Nome << ", Idade: " << temp->Idade << endl;
        temp = temp->prox;
    }
}

int main() {
    Fila fila;
    Inicializa(&fila);

    int opcao;
    char nome[30];
    int idade;

    do {
        cout << "MENU" << endl;
        cout << "1) Enfileirar" << endl;
        cout << "2) Desenfileirar" << endl;
        cout << "3) Imprimir" << endl;
        cout << "4) Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Digite o nome: ";
                cin.ignore();
                cin.getline(nome, 30);
                cout << "Digite a idade: ";
                cin >> idade;
                Enfileira(&fila, nome, idade);
                break;
            case 2:
                DesEnfileira(&fila);
                break;
            case 3:
                Imprime(&fila);
                break;
            case 4:
                cout << "Saindo..." << endl;
                break;
            default:
                cout << "Opcao invalida!" << endl;
                break;
        }
    } while (opcao != 4);

    return 0;
}
