#include <stdio.h>
#include <stdlib.h>

//Define Estrutura do NÓ. Dados e Ponteiro para Próximo NÓ
typedef struct NO {
    char Nome[30];
    int Idade;
    struct NO *prox;
} NO;

//Define Estrutura da Fila. Ponteiros para Inicio e Fim da Fila
typedef struct Fila {
    NO *Inicio;
    NO *Fim;
} Fila;

// Função para inicializar a fila
void Inicializa(Fila *f) {
    f->Inicio = NULL;
    f->Fim = NULL;
}

// Função para enfileirar um novo elemento na fila
void Enfileirar(Fila *f, char nome[], int idade) {
    // Cria um novo nó
    NO *novo = (NO *)malloc(sizeof(NO));
    if (novo == NULL) {
        printf("Erro ao alocar memória para novo nó!\n");
        return;
    }

    // Preenche os dados do novo nó
    strcpy(novo->Nome, nome);
    novo->Idade = idade;

    // Insere o novo nó no fim da fila
    if (f->Fim == NULL) {
        f->Inicio = novo;
        f->Fim = novo;
    } else {
        f->Fim->prox = novo;
        f->Fim = novo;
    }

    novo->prox = NULL;
}

// Função para desenfileirar um elemento da fila
void DesEnfileirar(Fila *f, char nome[], int *idade) {
    if (f->Inicio == NULL) {
        printf("Fila vazia!\n");
        return;
    }

    // Recupera os dados do primeiro nó da fila
    strcpy(nome, f->Inicio->Nome);
    *idade = f->Inicio->Idade;

    // Remove o primeiro nó da fila
    NO *aux = f->Inicio;
    f->Inicio = f->Inicio->prox;
    free(aux);

    if (f->Inicio == NULL) {
        f->Fim = NULL;
    }
}

// Função para imprimir os elementos da fila
void Imprime(Fila *f) {
    if (f->Inicio == NULL) {
        printf("Fila vazia!\n");
        return;
    }

    NO *aux = f->Inicio;
    while (aux != NULL) {
        printf("Nome: %s, Idade: %d\n", aux->Nome, aux->Idade);
        aux = aux->prox;
    }
}

int main() {
    Fila f;
    Inicializa(&f);

    // Enfileirando elementos na fila
    Enfileirar(&f, "João", 25);
    Enfileirar(&f, "Maria", 30);
    Enfileirar(&f, "Pedro", 22);

    // Imprimindo a fila
    printf("\nFila atual:\n");
    Imprime(&f);

    // Desenfileirando elementos da fila
    char nome[30];
    int idade;

    DesEnfileirar(&f, nome, &idade);
    printf("\nElemento desenfileirado: Nome: %s, Idade: %d\n", nome, idade);

    DesEnfileirar(&f, nome, &idade);
    printf("\nElemento desenfileirado: Nome: %s, Idade: %d\n", nome, idade);

    // Imprimindo a fila após desenfileirar elementos
    printf("\nFila atual:\n");
    Imprime(&f);

    return 0;
}
