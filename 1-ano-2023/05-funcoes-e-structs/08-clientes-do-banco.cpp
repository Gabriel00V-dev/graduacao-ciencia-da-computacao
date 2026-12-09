#include <iostream>
#include <stdlib.h>
using namespace std;

struct cliente {
    char nome[30], endereco[50], cpf[30];
    int idade, codigo, tempo;
    float saldo;
};

void menu() {
    cout << "\n- - - MENU - - -";
    cout << "\n 1) Cadastrar Cliente.";
    cout << "\n 2) Clientes com saldo negativo.";
    cout << "\n 3) Clientes que abriram conta a mais de 10 anos com idade menor que 30 anos.";
    cout << "\n 4) Sair.";
}

void cadastro(cliente c[], int t) {
    for (int i = 0; i < t; i++) {
        cout << "Digite o nome do cliente " << i+1 << ": ";
        cin >> c[i].nome;
        cout << "Digite a idade do cliente " << i+1 << ": ";
        cin >> c[i].idade;
        cout << "Digite o endereco do cliente " << i+1 << ": ";
        cin >> c[i].endereco;
        cout << "Digite o numero da conta do cliente " << i+1 << ": ";
        cin >> c[i].codigo;
        cout << "Digite o CPF do cliente " << i+1 << ": ";
        cin >> c[i].cpf;
        cout << "Digite o tempo em que o cliente (em meses): ";
        cin >> c[i].tempo;
        cout << "Digite o saldo da conta do cliente " << i+1 << ": ";
        cin >> c[i].saldo;
        system("cls");
    }
}

void negativo(cliente c[], int t) {
    for (int i = 0; i < t; i++) {
        if (c[i].saldo < 0) {
            cout << "\nSALDO NEGATIVO - Nome: " << c[i].nome << " Idade: " << c[i].idade << " Endereco: " << c[i].endereco << " Codigo: " << c[i].codigo << 
            " CPF: " << c[i].cpf << " Tempo que e cliente: " << c[i].tempo << " Saldo da conta: " << c[i].saldo;
        }
    }
}

void clientela(cliente c[], int t) {
    for (int i = 0; i < t; i++) {
        if (c[i].tempo >= 120 && c[i].idade < 30) {
            cout << "\nCliente com conta maior que 10 anos - Nome: " << c[i].nome << " Idade: " << c[i].idade << " Endereco: " << c[i].endereco << " Codigo: " << c[i].codigo << 
            " CPF: " << c[i].cpf << " Tempo que e cliente: " << c[i].tempo << " Saldo da conta: " << c[i].saldo;
        }
    }
}

int main() {
    const int t = 2;
    cliente c[t];
    int opcao;
    
    do {
        menu();
        cin >> opcao;

        switch (opcao) {
            case 1:
                cadastro(c, t);
                break;
            case 2:
                negativo(c, t);
                break;
            case 3:
                clientela(c, t);
                break;
            case 4:
                cout << "Saindo...";
                break;
            default:
                cout << "Opcao invalida.";
        }

    } while (opcao != 4);

    return 0;
}
