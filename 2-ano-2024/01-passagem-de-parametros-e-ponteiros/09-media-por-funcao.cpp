#include <iostream>
#include <stdlib.h>s

using namespace std;

float calculo(float x, float y) {
    return (x + y) / 2;
}

int main() {
    float X, Y;

    cout << "Digite o valor de X: ";
    cin >> X;

    cout << "Digite o valor de Y: ";
    cin >> Y;

    float media = calculo(X, Y);

    cout << "A media calculada na funcao e: " << media << endl;
    cout << "A media no main e: " << media << endl;

    return 0;
}
