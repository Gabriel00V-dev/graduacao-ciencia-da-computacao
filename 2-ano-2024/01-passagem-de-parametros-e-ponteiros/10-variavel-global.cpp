#include <iostream>
#include <stdlib.h>

using namespace std;

float X_global, Y_global;

float calculo_global() {
    return (X_global + Y_global) / 2;
}

int main() {
    cout << "Digite o valor de X: ";
    cin >> X_global;

    cout << "Digite o valor de Y: ";
    cin >> Y_global;

    float media_global = calculo_global();

    cout << "A media calculada na funcao e: " << media_global << endl;
    cout << "A media no main e: " << media_global << endl;

    return 0;
}
