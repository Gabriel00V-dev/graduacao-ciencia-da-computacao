#include <iostream>
#include <stdlib.h>
using namespace std;

float abono(int tipoAbono) {
    float salarioBase = 1350;
    float aumento = 0.0;

    if (tipoAbono == 1) {
        aumento = salarioBase * 80 / 100;
    } else if (tipoAbono == 2) {
        aumento = salarioBase * 50 / 100;
    } else {
        aumento = salarioBase * 30 / 100;
    }

    return salarioBase + aumento;
}

int main() {
    int t = 5;
    int abonasso[t];

    for (int i = 0; i < t; i++) {
        cout << "\nDigite o abono do funcionario [" << i+1 << "] excelente [1], bom [2], regular [3]: ";
        cin >> abonasso[i];
    }

    for (int i = 0; i < t; i++) {
        float x = abono(abonasso[i]);
        cout << "\nSalario do funcionario [" << i+1 << "] : " << x;
    }

    return 0;
}
