#include <iostream>
#include <stack>
#include <string>
using namespace std;

void cadastrarAlunos(stack<pair<string, float>>& alunos) {
    int N;
    cout << "Digite a quantidade de alunos: ";
    cin >> N;
    cin.ignore();
    for (int i = 0; i < N; i++) {
        string nome;
        float nota;
        cout << "Digite o nome do aluno " << i + 1 << ": ";
        getline(cin, nome);
        cout << "Digite a nota do aluno " << i + 1 << ": ";
        cin >> nota;
        alunos.push({nome, nota});
        cin.ignore(); 
    }
}

void imprimirAlunos(stack<pair<string, float>> alunos) {
    cout << "Alunos e suas notas:" << endl;
    while (!alunos.empty()) {
        cout << alunos.top().first << ": " << alunos.top().second << endl;
        alunos.pop();
    }
}

int main() {
    cout << "Prb14 - Empilhar e Imprimir Nomes de Alunos e Suas Notas\n";
    stack<pair<string, float>> alunos;
    cadastrarAlunos(alunos);
    imprimirAlunos(alunos);
    return 0;
}
