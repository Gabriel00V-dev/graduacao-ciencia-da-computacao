#include <iostream>
#include <stdlib.h>
using namespace std;

struct cliente {
    char nome[30], cpf[30];
    int idade, codigo, tempo;
    float saldo;
};

void menu() {
    cout << "\n- - - MENU - - -";
    cout << "\n 1) Cadastrar Cliente.";
    cout << "\n 2) Calcular Media Geral de Saldos.";
    cout << "\n 3) Numero de Clientes com Conta Aberta ha mais de 10 anos e idade menor que 30.";
    cout << "\n 4) Sair.";
}

void cadastrar(cliente c[], int t) {
    for (int i = 0; i < t; i++) {
        cout << "Digite o nome do cliente " << i + 1 << ": ";
        cin >> c[i].nome;
        cout << "Digite a idade do cliente " << i + 1 << ": ";
        cin >> c[i].idade;
        cout << "Digite o numero da conta do cliente " << i + 1 << ": ";
        cin >> c[i].codigo;
        cout << "Digite o CPF do cliente " << i + 1 << ": ";
        cin >> c[i].cpf;
        cout << "Digite o tempo em que o cliente e cliente (anos): ";
        cin >> c[i].tempo;
        cout << "Digite o saldo da conta do cliente " << i + 1 << ": ";
        cin >> c[i].saldo;
        system("cls");
    }
}

void calcularMediaSaldos(cliente c[], int t) {
    float somaSaldos = 0;

    for (int i = 0; i < t; i++) {
        somaSaldos += c[i].saldo;
    }

    float media = somaSaldos / t;
    cout << "A media geral de saldos dos clientes e: " << media << endl;
}

int clientesConta10AnosIdadeMenor30(cliente c[], int t) {
    int contador = 0;

    for (int i = 0; i < t; i++) {
        if (c[i].tempo >= 10 * 12 && c[i].idade < 30) {
            contador++;
        }
    }

    return contador;
}

int main() {
    const int t = 10;
    cliente c[t];
    int opcao;

    do {
        menu();
        cin >> opcao;

        switch (opcao) {
            case 1:
                cadastrar(c, t);
                break;
            case 2:
                calcularMediaSaldos(c, t);
                break;
            case 3:
                cout << "Numero de clientes com conta ha mais de 10 anos e idade menor que 30: "
                     << clientesConta10AnosIdadeMenor30(c, t) << endl;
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
