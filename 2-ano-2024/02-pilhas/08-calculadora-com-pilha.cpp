#include <iostream>
#include <stack>
using namespace std;

float realizarOperacao(float num1, float num2, char operacao) {
    switch (operacao) {
        case '+':
            return num1 + num2;
        case '-':
            return num1 - num2;
        case '*':
            return num1 * num2;
        case '/':
            return num1 / num2;
        default:
            cout << "Operacao invalida." << endl;
            return 0;
    }
}

int main() {
    cout << "Prb13 - Realizar Operacoes Matematicas com Dois Numeros Usando Pilha\n";
    stack<float> numeros;
    float num1, num2;
    char operacao;
    cout << "Digite dois numeros e um sinal de operacao (+, -, * ou /): ";
    cin >> num1 >> num2 >> operacao;
    float resultado = realizarOperacao(num1, num2, operacao);
    cout << "Resultado da operacao: " << resultado << endl;
    return 0;
}
