#include <iostream>
#include <cstring>

using namespace std;

typedef struct NO {
    int Matricula;
    char Nome[30];
    NO* prox;
    NO* ant;
} NO;

typedef struct Lista {
    NO* Inicio;
    NO* Fim;
    int Tamanho;
} Lista;

void InicializarLista(Lista &lista) {
    lista.Inicio = nullptr;
    lista.Fim = nullptr;
    lista.Tamanho = 0;
}

NO* CriarNo(int matricula, const char* nome) {
    NO* novoNo = new NO;
    novoNo->Matricula = matricula;
    strncpy(novoNo->Nome, nome, 30);
    novoNo->prox = nullptr;
    novoNo->ant = nullptr;
    return novoNo;
}

void Inserir(Lista &lista, int matricula, const char* nome) {
    NO* novoNo = CriarNo(matricula, nome);

    if (lista.Inicio == nullptr) {
        lista.Inicio = novoNo;
        lista.Fim = novoNo;
        novoNo->prox = novoNo;
        novoNo->ant = novoNo;
    } else {
        novoNo->prox = lista.Inicio;
        novoNo->ant = lista.Fim;
        lista.Fim->prox = novoNo;
        lista.Inicio->ant = novoNo;
        lista.Fim = novoNo;
    }

    lista.Tamanho++;
}

void Excluir(Lista &lista, int matricula) {
    if (lista.Inicio == nullptr) {
        cout << "Lista vazia. Nao ha elementos para excluir." << endl;
        return;
    }

    NO* atual = lista.Inicio;
    do {
        if (atual->Matricula == matricula) {
            if (atual == lista.Inicio && atual == lista.Fim) {
                lista.Inicio = nullptr;
                lista.Fim = nullptr;
            } else {
                atual->ant->prox = atual->prox;
                atual->prox->ant = atual->ant;
                if (atual == lista.Inicio) {
                    lista.Inicio = atual->prox;
                }
                if (atual == lista.Fim) {
                    lista.Fim = atual->ant;
                }
            }
            delete atual;
            lista.Tamanho--;
            cout << "Elemento com matricula " << matricula << " excluido." << endl;
            return;
        }
        atual = atual->prox;
    } while (atual != lista.Inicio);

    cout << "Elemento com matricula " << matricula << " nao encontrado." << endl;
}

void Imprimir(Lista &lista) {
    if (lista.Inicio == nullptr) {
        cout << "Lista vazia." << endl;
        return;
    }

    NO* atual = lista.Inicio;
    do {
        cout << "Matricula: " << atual->Matricula << ", Nome: " << atual->Nome << endl;
        atual = atual->prox;
    } while (atual != lista.Inicio);
}

int main() {
    Lista lista;
    InicializarLista(lista);

    int opcao;
    int matricula;
    char nome[30];

    do {
        cout << "\nMENU\n";
        cout << "1) Inserir\n";
        cout << "2) Excluir\n";
        cout << "3) Imprimir\n";
        cout << "4) Sair\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Digite a matricula: ";
                cin >> matricula;
                cout << "Digite o nome: ";
                cin.ignore();
                cin.getline(nome, 30);
                Inserir(lista, matricula, nome);
                break;
            case 2:
                cout << "Digite a matricula a ser excluida: ";
                cin >> matricula;
                Excluir(lista, matricula);
                break;
            case 3:
                Imprimir(lista);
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
