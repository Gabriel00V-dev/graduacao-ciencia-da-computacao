#include <iostream>
#include <stack>
using namespace std;

// Prb11: Cadastro de Notas e Cálculo de Média
void cadastrarNotas(stack<float>& notas) {
    cout << "Digite as notas dos alunos (para finalizar, digite uma nota menor que 0):" << endl;
    float nota;
    cin >> nota;
    while (nota >= 0) {
        notas.push(nota);
        cin >> nota;
    }
}

void calcularMedia(stack<float>& notas) {
    if (notas.empty()) {
        cout << "Nenhuma nota cadastrada." << endl;
        return;
    }
    float soma = 0;
    int count = 0;
    while (!notas.empty()) {
        soma += notas.top();
        notas.pop();
        count++;
    }
    float media = soma / count;
    cout.precision(2); 
    stack<float> temp = notas;
    while (!temp.empty()) {
        cout << fixed << temp.top() << " ";
        temp.pop();
    }
    cout << "\nMedia das notas: " << media << endl;
}

int main() {
    cout << "Prb11 - Cadastro de Notas e Cálculo de Média\n";
    stack<float> notas;
    cadastrarNotas(notas);
    calcularMedia(notas);
    return 0;
}
