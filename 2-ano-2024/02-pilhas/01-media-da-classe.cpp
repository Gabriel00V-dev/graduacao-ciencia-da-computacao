#include <iostream>
#include <stack>
using namespace std;

void empilhar(stack<float>& pilha) {
    int N;
    cout << "Digite a quantidade de notas a empilhar: ";
    cin >> N;
    for (int i = 1; i <= N; i++) {
        float nota;
        cout << "Digite a nota " << i << ": ";
        cin >> nota;
        pilha.push(nota);
    }
}

void mostrarNotasEMedia(stack<float> pilha) {
    int n = pilha.size();
    float soma = 0;
    cout << "Notas empilhadas: ";
    while (!pilha.empty()) {
        cout << pilha.top() << " ";
        soma += pilha.top();
        pilha.pop();
    }
    cout << "\nMedia da classe: " << (soma / n) << endl;
}

int main() {
    cout << "Prb06 - Empilhar Notas e Calcular Media da Classe\n";
    stack<float> notas;
    empilhar(notas);
    mostrarNotasEMedia(notas);

    return 0;
}
