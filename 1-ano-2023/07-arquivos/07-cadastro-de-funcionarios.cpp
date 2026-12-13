#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstdlib>

#define MAX_FUNCIONARIOS 100
#define FILE_NAME "Ex6.txt"

using namespace std;

struct Funcionario {
    char nome[50];
    char cpf[15];
    char rg[15];
    char email[50];
    char endereco[100];
    char dataAdmissao[15];
    int numFilhos;
    float salario;
};

struct Funcionario funcionarios[MAX_FUNCIONARIOS];
int numFuncionarios = 0;

void cadastrarFuncionario() {
    if (numFuncionarios < MAX_FUNCIONARIOS) {
        cout << "Nome: ";
        cin >> funcionarios[numFuncionarios].nome;
        cout << "CPF: ";
        cin >> funcionarios[numFuncionarios].cpf;
        cout << "RG: ";
        cin >> funcionarios[numFuncionarios].rg;
        cout << "Email: ";
        cin >> funcionarios[numFuncionarios].email;
        cout << "Endereco: ";
        cin >> funcionarios[numFuncionarios].endereco;
        cout << "Data de Admissao: ";
        cin >> funcionarios[numFuncionarios].dataAdmissao;
        cout << "Numero de Filhos: ";
        cin >> funcionarios[numFuncionarios].numFilhos;
        cout << "Salario: ";
        cin >> funcionarios[numFuncionarios].salario;

        numFuncionarios++;
        cout << "Funcionario cadastrado com sucesso!" << endl;
    } else {
        cout << "Limite de funcionarios atingido!" << endl;
    }
}

void listarFuncionarios() {
    for (int i = 0; i < numFuncionarios; i++) {
        cout << "Nome: " << funcionarios[i].nome << endl
             << "CPF: " << funcionarios[i].cpf << endl
             << "RG: " << funcionarios[i].rg << endl
             << "Salario: " << fixed << setprecision(2) << funcionarios[i].salario << endl
             << "Data de Admissao: " << funcionarios[i].dataAdmissao << endl;
        cout << "----------------------------" << endl;
    }
}

void listarFuncionariosComFilhos() {
    for (int i = 0; i < numFuncionarios; i++) {
        cout << "Nome: " << funcionarios[i].nome << endl
             << "CPF: " << funcionarios[i].cpf << endl
             << "Numero de Filhos: " << funcionarios[i].numFilhos << endl
             << "Salario: " << fixed << setprecision(2) << funcionarios[i].salario << endl
             << "Data de Admissao: " << funcionarios[i].dataAdmissao << endl;
        cout << "----------------------------" << endl;
    }
}

void ajustarSalarios() {
    float percentualAumento = 0.10; // 10% de aumento base
    for (int i = 0; i < numFuncionarios; i++) {
        float aumentoPorFilho = funcionarios[i].numFilhos * 0.01; // 1% de aumento por filho
        funcionarios[i].salario *= (1 + percentualAumento + aumentoPorFilho);
    }
    cout << "Salarios ajustados com sucesso!" << endl;
}

void carregarDados() {
    ifstream file(FILE_NAME);
    if (!file.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return;
    }

    numFuncionarios = 0;
    while (file >> funcionarios[numFuncionarios].nome >> funcionarios[numFuncionarios].cpf >>
           funcionarios[numFuncionarios].rg >> funcionarios[numFuncionarios].email >>
           funcionarios[numFuncionarios].endereco >> funcionarios[numFuncionarios].dataAdmissao >>
           funcionarios[numFuncionarios].numFilhos >> funcionarios[numFuncionarios].salario) {
        numFuncionarios++;
    }

    file.close();
    cout << "Dados carregados com sucesso!" << endl;
}

void salvarDados() {
    ofstream file(FILE_NAME);
    if (!file.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return;
    }

    for (int i = 0; i < numFuncionarios; i++) {
        file << funcionarios[i].nome << " " << funcionarios[i].cpf << " "
             << funcionarios[i].rg << " " << funcionarios[i].email << " "
             << funcionarios[i].endereco << " " << funcionarios[i].dataAdmissao << " "
             << funcionarios[i].numFilhos << " " << fixed << setprecision(2)
             << funcionarios[i].salario << endl;
    }

    file.close();
    cout << "Dados salvos com sucesso!" << endl;
}

int main() {
    int opcao;

    do {
        cout << "\nMENU\n";
        cout << "1) Cadastro de funcionarios\n";
        cout << "2) Lista de funcionarios\n";
        cout << "3) Lista de funcionarios com filhos\n";
        cout << "4) Ajustar anual de salarios\n";
        cout << "5) Carregar dados\n";
        cout << "6) Salvar dados\n";
        cout << "7) Sair\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cadastrarFuncionario();
                break;
            case 2:
                listarFuncionarios();
                break;
            case 3:
                listarFuncionariosComFilhos();
                break;
            case 4:
                ajustarSalarios();
                break;
            case 5:
                carregarDados();
                break;
            case 6:
                salvarDados();
                break;
            case 7:
                cout << "Saindo do programa. Obrigado!" << endl;
                break;
            default:
                cout << "Opcao invalida! Tente novamente." << endl;
        }

    } while (opcao != 7);

    return 0;
}
