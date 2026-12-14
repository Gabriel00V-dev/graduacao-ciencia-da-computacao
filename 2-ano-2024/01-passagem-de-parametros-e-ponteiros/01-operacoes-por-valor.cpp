#include <iostream>
#include <cstdlib>

using namespace std;

void calcularOperacoesPorValor(float a, float b, float& soma, float& produto, float& diferenca, float& quociente) {
    soma = a + b;
    produto = a * b;
    diferenca = a - b;
    quociente = a / b;
}

int main() {
    float num1, num2;
    float soma, produto, diferenca, quociente;

    cout << "Digite dois numeros: ";
    cin >> num1 >> num2;

    calcularOperacoesPorValor(num1, num2, soma, produto, diferenca, quociente);

    cout << "Soma: " << soma << endl;
    cout << "Produto: " << produto << endl;
    cout << "Diferenca: " << diferenca << endl;
    cout << "Quociente: " << quociente << endl;

    system("pause");

    return 0;
}
