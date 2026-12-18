#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

const int n = 10;

struct Alunos {
    int Ra;
    char Nome[30];
} A[n];

void LerEst(Alunos A[], int &numAlunos) {
    cout << "Digite o numero de alunos (maximo " << n << "): ";
    cin >> numAlunos;
    for (int i = 0; i < numAlunos; ++i) {
        cout << "Digite o RA do aluno " << i + 1 << ": ";
        cin >> A[i].Ra;
        cout << "Digite o nome do aluno " << i + 1 << ": ";
        cin.ignore();
        cin.getline(A[i].Nome, 30);
    }
}

void ClassificaEst(Alunos A[], int numAlunos) {
    for (int i = 0; i < numAlunos - 1; ++i) {
        for (int j = 0; j < numAlunos - i - 1; ++j) {
            if (A[j].Ra < A[j + 1].Ra) {
                Alunos temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }
    cout << "Estrutura classificada por RA em ordem decrescente." << endl;
}

void GravaArq(Alunos A[], int numAlunos) {
    ofstream file("Des01.TXT");
    if (file.is_open()) {
        for (int i = 0; i < numAlunos; ++i) {
            file << A[i].Ra << " " << A[i].Nome << endl;
        }
        file.close();
        cout << "Estrutura gravada no arquivo 'Des01.TXT'." << endl;
    } else {
        cout << "Nao foi possivel abrir o arquivo para gravacao." << endl;
    }
}

void LerArq(Alunos A[], int &numAlunos) {
    ifstream file("Des01.TXT");
    if (file.is_open()) {
        numAlunos = 0;
        while (file >> A[numAlunos].Ra) {
            file.ignore();
            file.getline(A[numAlunos].Nome, 30);
            numAlunos++;
        }
        file.close();
        cout << "Estrutura lida do arquivo 'Des01.TXT'." << endl;
    } else {
        cout << "Nao foi possivel abrir o arquivo para leitura." << endl;
    }
}

void ListaEst(Alunos A[], int numAlunos) {
    for (int i = 0; i < numAlunos; ++i) {
        cout << "RA: " << A[i].Ra << ", Nome: " << A[i].Nome << endl;
    }
}

int main() {
    int opcao, numAlunos = 0;

    do {
        cout << "\nMENU\n";
        cout << "1) Carregar Estrutura\n";
        cout << "2) Classificar Estrutura\n";
        cout << "3) Gravar Estrutura no Arquivo\n";
        cout << "4) Ler Estrutura do Arquivo\n";
        cout << "5) Listar Estrutura\n";
        cout << "6) Sair\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                LerEst(A, numAlunos);
                break;
            case 2:
                ClassificaEst(A, numAlunos);
                break;
            case 3:
                GravaArq(A, numAlunos);
                break;
            case 4:
                LerArq(A, numAlunos);
                break;
            case 5:
                ListaEst(A, numAlunos);
                break;
            case 6:
                cout << "Saindo..." << endl;
                break;
            default:
                cout << "Opcao invalida!" << endl;
                break;
        }
    } while (opcao != 6);

    return 0;
}
