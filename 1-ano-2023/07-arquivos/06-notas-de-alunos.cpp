#include <iostream>
#include <fstream>
#include <string>
#include <iomanip> 
#include <stdlib.h>

struct Aluno {
    string nome;
    double nota1;
    double nota2;
    double media;
};

int main() {
    ofstream arquivoAlunos("alunos.txt");

    if (!arquivoAlunos.is_open()) {
        cout << "Erro ao criar o arquivo de alunos.\n";
        return 1;
    }

    Aluno alunos[10];

    for (int i = 0; i < 10; ++i) {
        cout << "Digite o nome do aluno " << i + 1 << ": ";
        cin >> alunos[i].nome;
        cout << "Digite a nota 1 do aluno " << i + 1 << ": ";
        cin >> alunos[i].nota1;
        cout << "Digite a nota 2 do aluno " << i + 1 << ": ";
        cin >> alunos[i].nota2;

        alunos[i].media = (alunos[i].nota1 + alunos[i].nota2) / 2;

        arquivoAlunos << fixed << setprecision(2) << "Nome: " << alunos[i].nome
                       << ", Nota1: " << alunos[i].nota1
                       << ", Nota2: " << alunos[i].nota2
                       << ", Média: " << alunos[i].media << endl;
    }

    arquivoAlunos.close();

    cout << "Dados dos alunos salvos com sucesso.\n";

    return 0;
}
