#include <iostream>
#include <stdlib.h>
using namespace std;
main() {
    int num;
    unsigned long long fatorial = 1;

    cout << "Digite um numero inteiro positivo: ";
    cin >> num;

    if (num < 0) {
        cout << "O fatorial nao esta definido para numeros negativos." << endl;
    } else {
        for (int i = 1; i <= num; i++) {
            fatorial *= i;
        }

        cout << "O fatorial de " << num << " e " << fatorial << endl;
    }

}
