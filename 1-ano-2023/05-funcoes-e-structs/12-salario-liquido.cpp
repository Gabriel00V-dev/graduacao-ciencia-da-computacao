#include <iostream>
#include <stdlib.h>
using namespace std;

double calcularSalarioLiquido(double salarioBruto, double &descontoIR, double *descontoINPS) {
    descontoIR = 0.1 * salarioBruto;
    *descontoINPS = 0.05 * salarioBruto;

    double salarioLiquido = salarioBruto - descontoIR - *descontoINPS;

    return salarioLiquido;
}

int main() {
    double salarioBruto, descontoIR, descontoINPS;

    cout << "Digite o salario bruto do funcionario: ";
    cin >> salarioBruto;

    double salarioLiquido = calcularSalarioLiquido(salarioBruto, descontoIR, &descontoINPS);

    cout << "\nSalario Bruto: R$ " << salarioBruto << endl;
    cout << "Desconto do Imposto de Renda: R$ " << descontoIR << endl;
    cout << "Desconto do INPS: R$ " << descontoINPS << endl;
    cout << "Salario Liquido: R$ " << salarioLiquido << endl;

    return 0;
}
