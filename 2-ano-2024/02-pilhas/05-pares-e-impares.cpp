#include <iostream>
#include <stack>
using namespace std;

void imprimirPilha(stack<int> pilha) {
    while (!pilha.empty()) {
        cout << pilha.top() << " ";
        pilha.pop();
    }
    cout << endl;
}

void imprimirNumerosImparesEPares(stack<int>& pilha) {
    stack<int> impares;
    stack<int> pares;
    float mediaImpares = 0, mediaPares = 0;
    int countImpares = 0, countPares = 0;

    while (!pilha.empty()) {
        int num = pilha.top();
        pilha.pop();
        if (num % 2 == 0) {
            pares.push(num);
            mediaPares += num;
            countPares++;
        } else {
            impares.push(num);
            mediaImpares += num;
            countImpares++;
        }
    }

    cout << "Numeros impares: ";
    imprimirPilha(impares);
    if (countImpares > 0) {
        mediaImpares /= countImpares;
        cout << "Media dos numeros impares: " << mediaImpares << endl;
    } else {
        cout << "Nao ha numeros impares." << endl;
    }

    cout << "Numeros pares: ";
    imprimirPilha(pares);
    if (countPares > 0) {
        mediaPares /= countPares;
        cout << "Media dos numeros pares: " << mediaPares << endl;
    } else {
        cout << "Nao ha numeros pares." << endl;
    }
}

int main() {
    cout << "Prb10 - Imprimir Numeros Impares e Pares em uma Pilha e Calcular Media\n";
    stack<int> numeros;
    int N;
    cout << "Digite a quantidade de numeros a empilhar: ";
    cin >> N;
    cout << "Digite os numeros a empilhar: ";
    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        numeros.push(num);
    }
    imprimirNumerosImparesEPares(numeros);

    return 0;
}
