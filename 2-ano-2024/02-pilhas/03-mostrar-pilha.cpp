#include <iostream>
#include <stack>
using namespace std;

void mostrarElementos(stack<int>& pilha) {
    cout << "Elementos da pilha na ordem empilhada: ";
    stack<int> temp = pilha;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}

int main() {
    cout << "Prb08 - Mostrar Elementos da Pilha na Ordem Empilhada\n";
    stack<int> elementos;
    elementos.push(10);
    elementos.push(20);
    elementos.push(30);
    mostrarElementos(elementos);

    return 0;
}
