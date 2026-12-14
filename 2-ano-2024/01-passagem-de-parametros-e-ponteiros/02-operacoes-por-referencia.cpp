#include <iostream>
void calcularOperacoesPorReferencia(float a, float b, float& soma, float& produto, float& diferenca, float& quociente) {
    soma = a + b;
    produto = a * b;
    diferenca = a - b;
    quociente = a / b;
}

int main() {
    float num1, num2;
    float soma, produto, diferenca, quociente;

    std::cout << "Digite dois numeros: ";
    std::cin >> num1 >> num2;

    calcularOperacoesPorReferencia(num1, num2, soma, produto, diferenca, quociente);

    std::cout << "Soma: " << soma << std::endl;
    std::cout << "Produto: " << produto << std::endl;
    std::cout << "Diferenca: " << diferenca << std::endl;
    std::cout << "Quociente: " << quociente << std::endl;

    return 0;
}
