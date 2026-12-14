/*
Faça um programa que permita o usuário cadastrar o estilista (código do estilista, nome do estilista e salário), 
roupa (código da roupa, descrição da roupa, código do estilista, código da estação e ano) e estação (código da 
estação, nome da estação). Para cada um dos itens citados acima, deve-se permitir também que seja realizada 
alterações e exclusões. Lembre-se que no caso do cadastro, por exemplo, de uma roupa deverá ser informado o 
código do estilista que obrigatoriamente deverá ter sido cadastrado. 
O programa deverá permitir que as seguintes consultas sejam realizadas: todas as roupas de uma determinada 
estação, todas as roupas de um determinado estilista, todas as roupas de um determinado estilista e de uma 
determinada estação. 
O programa deverá ser organizado com telas e menus de opções. 
*/

#include <iostream>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
using namespace std;

struct estilista { //struct para os estilistas
    int codigoEstilista = 0;
    char nome[40];
    float salario;
};

struct estacao { //struct para a estacao e roupas
    int codigoEstacao = 0;
    char nomeEstacao[40];
    estilista pa;
    int codigoRoupa = 0;
    char descricao[60];
    int ano;
};

const int quant = 5; // quantidade de registros que poderao ser feitos
int n = 0;

void menu() { //menu
    cout << "\n 1) Registrar Estacao.";
    cout << "\n 2) Registrar Estilista.";
    cout << "\n 3) Registrar Roupa.";
    cout << "\n 4) Consultar roupas.";
    cout << "\n 5) Alterar dados.";
    cout << "\n 6) Excluir dados.";
    cout << "\n 7) Sair.\n";
}

void registrarEstacao(estacao r[], int &t) { //registrar estacao
    cout << "Digite o nome da estacao: ";
    cin >> r[t].nomeEstacao;
    r[t].codigoEstacao = t;
    cout << "Estacao " << r[t].nomeEstacao << " registrada com sucesso. Codigo da estacao: " << r[t].codigoEstacao << "\n";
}

void registrarEstilista(estacao r[], int &y) { // registrar estilista
    cout << "Digite o nome do estilista: ";
    cin >> r[y].pa.nome;
    cout << "Digite o salario do estilista: ";
    cin >> r[y].pa.salario;
    r[y].pa.codigoEstilista = y;
    cout << "Estilista " << r[y].pa.nome << " Salario: " << r[y].pa.salario << " registrado com sucesso. Codigo de Estilista: " << r[y].pa.codigoEstilista << "\n";
}

void registrarRoupa(estacao r[], int &x) { //registrar roupa e definir a qual estilista e estacao a roupa pertence
    n++;
    cout << "Descreva a roupa: ";
    cin >> r[x].descricao;
    cout << "Digite o codigo do estilista que esta roupa pertence: ";
    cin >> r[x].pa.codigoEstilista;
    cout << "Digite o codigo da estacao que esta roupa pertence: ";
    cin >> r[x].codigoEstacao;
    cout << "Digite o ano da roupa: ";
    cin >> r[x].ano;
    cout << "Roupa: " << r[x].descricao << " Codigo: " << x;
}

void alterarDados(estacao r[], int t, int opcao) { //alteracao de dados do estilista, estacao, e roupas sobrescrevendo sobre a variavel 
    int cod;

    switch (opcao) {
        case 1: {
            cout << "Digite o codigo do estilista a ser alterado: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].pa.codigoEstilista) {
                    cout << "Digite o novo nome do estilista: ";
                    cin >> r[i].pa.nome;
                    cout << "Digite o novo salario do estilista: ";
                    cin >> r[i].pa.salario;
                    cout << "Dados alterados com sucesso.\n";
                }
            }
            break;
        }
        case 2: {
            cout << "Digite o codigo da estacao a ser alterada: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].codigoEstacao) {
                    cout << "Digite o novo nome da estacao: ";
                    cin >> r[i].nomeEstacao;
                    cout << "Dados alterados com sucesso.\n";
                }
            }
            break;
        }
        case 3: {
            cout << "Digite o codigo da roupa a ser alterada: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].codigoRoupa) {
                    cout << "Digite a nova descricao da roupa: ";
                    cin >> r[i].descricao;
                    cout << "Digite o novo codigo do estilista da roupa: ";
                    cin >> r[i].pa.codigoEstilista;
                    cout << "Digite o novo codigo da estacao da roupa: ";
                    cin >> r[i].codigoEstacao;
                    cout << "Digite o novo ano da roupa: ";
                    cin >> r[i].ano;
                    cout << "Dados alterados com sucesso.\n";
                }
            }
            break;
        }
    }
}

void excluirDados(estacao r[], int t, int opcao) { //exclusao de dados do estilista, estacao, e roupas atribuindo espacos vazios ou valores nulos
    int cod;

    switch (opcao) {
        case 1: {
            cout << "Digite o codigo do estilista a ser excluido: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].pa.codigoEstilista) {
                    r[i].pa.codigoEstilista = 0;
                    strcpy(r[i].pa.nome, "");
                    r[i].pa.salario = 0;
                    cout << "Estilista excluido com sucesso.\n";
                }
            }
            break;
        }
        case 2: {
            cout << "Digite o codigo da estacao a ser excluida: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].codigoEstacao) {
                    r[i].codigoEstacao = 0;
                    strcpy(r[i].nomeEstacao, "");
                    r[i].codigoRoupa = 0;
                    strcpy(r[i].descricao, "");
                    r[i].ano = 0;
                    cout << "Estacao excluida com sucesso.\n";
                }
            }
            break;
        }
        case 3: {
            cout << "Digite o codigo da roupa a ser excluida: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].codigoRoupa) {
                    r[i].codigoRoupa = 0;
                    strcpy(r[i].descricao, "");
                    r[i].pa.codigoEstilista = 0;
                    r[i].codigoEstacao = 0;
                    r[i].ano = 0;
                    cout << "Roupa excluida com sucesso.\n";
                }
            }
            break;
        }
    }
}

void consultarRoupas(estacao r[], int t) { //segundo menu de consulta atraves de manipulacao do indice
    int opcaoConsulta;
    int cod;

    cout << "\n 1) Consultar roupas de um determinado estilista.";
    cout << "\n 2) Consultar roupas de uma determinada estacao.";
    cout << "\n 3) Consultar roupas de um determinado estilista de uma determinada estacao.";

    cout << "\n Digite a opcao desejada: ";
    cin >> opcaoConsulta;

    switch (opcaoConsulta) {
        case 1: {
            cout << "Digite o codigo do estilista: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].pa.codigoEstilista) {
                    cout << "Roupas do estilista " << r[i].pa.nome << ":\n";
                    for (int j = 0; j < quant; j++) {
                        if (r[j].pa.codigoEstilista == cod) {
                            cout << "Codigo: " << r[j].codigoRoupa << " - Descricao: " << r[j].descricao << "\n";
                        }
                    }
                }
            }
            break;
        }
        case 2: {
            cout << "Digite o codigo da estacao: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].codigoEstacao) {
                    cout << "Roupas da estacao " << r[i].nomeEstacao << ":\n";
                    for (int j = 0; j < quant; j++) {
                        if (r[j].codigoEstacao == cod) {
                            cout << "Codigo: " << r[j].codigoRoupa << " - Descricao: " << r[j].descricao << "\n";
                        }
                    }
                }
            }
            break;
        }
        case 3: {
            cout << "Digite o codigo do estilista: ";
            cin >> cod;
            for (int i = 0; i < quant; i++) {
                if (cod == r[i].pa.codigoEstilista) {
                    cout << "Roupas do estilista " << r[i].pa.nome << " da estacao " << r[i].codigoEstacao << ":\n";
                    for (int j = 0; j < quant; j++) {
                        if (r[j].pa.codigoEstilista == cod && r[j].codigoEstacao == r[i].codigoEstacao) {
                            cout << "Codigo: " << r[j].codigoRoupa << " - Descricao: " << r[j].descricao << "\n";
                        }
                    }
                }
            }
            break;
        }
    }
}

int main() {
    int opcao, t = 0, y = 0, x = 0;
    int vet[quant];
    estacao r[quant];

    do {
        menu();
        cin >> opcao;
        system("cls");

        switch (opcao) {
            case 1: { //registra estacoes
                t++;
                if (t >= quant + 1) { //verifica se o limite maximo de cadastros foi atingido
                    cout << "\nMaximo de Estacoes ja registradas...\n";
                } else {
                    registrarEstacao(r, t);
                }
                break;
            }
            case 2: { //registra estilistas
                y++;
                if (y >= quant + 1) {
                    cout << "\nMaximo de Estilistas ja registrados... \n";
                } else {
                    registrarEstilista(r, y);
                }
                break;
            }
            case 3: { //registra roupas
                x++;
                if (x >= quant + 1) {
                    cout << "\nMaximo de Roupas ja registradas... \n";
                } else {
                    registrarRoupa(r, x);
                }
                break;
            }
            case 4: { //faz a consulta das roupas atraves de um segundo menu
                consultarRoupas(r, x);
                break;
            }
            case 5: { //altera os dados ja existentes
                int opcaoAlterar;
                cout << "\n 1) Alterar dados de estilista.";
                cout << "\n 2) Alterar dados de estacao.";
                cout << "\n 3) Alterar dados de roupa.";

                cout << "\n Digite a opcao desejada: ";
                cin >> opcaoAlterar;

                alterarDados(r, t, opcaoAlterar);
                break;
            }
            case 6: { //exclui dos dados que voce colocou
                int opcaoExcluir;
                cout << "\n 1) Excluir estilista.";
                cout << "\n 2) Excluir estacao.";
                cout << "\n 3) Excluir roupa.";

                cout << "\n Digite a opcao desejada: ";
                cin >> opcaoExcluir;

                excluirDados(r, t, opcaoExcluir);
                break;
            }
            case 7: { //finaliza o programa
                cout << "Programa Finalizado\n";
                break;
            }
            default: {
                cout << "Opcao incorreta.\n";
                break;
            }
        }

    } while (opcao != 7);

    return 0;
}

//achei muito complexo e dificil esse projte, precisei de um pouco de ajuda para fazer a parte da exclusao
//a maior dificuldade foi a manipulacao do indice e logica, deve ter alguns bugs mas eu dei uma testada mas ainda nao consegui ver nenhum que atrapalhasse o funcionamento do codigo
//o codigo regitra estilistas, roupas e estacoes, apos isso voce consegue fazer as consultas no menuzinho de consulta ou alteracao e exclusao atraves do codigo que foi lhe informado durante o cadastro
//apesar da dificuldade eu consegui entender como funciona a exclusao e alteracao, alem de testar novas possibilidades
