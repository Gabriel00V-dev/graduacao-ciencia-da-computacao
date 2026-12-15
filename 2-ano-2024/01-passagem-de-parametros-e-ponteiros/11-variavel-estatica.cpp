#include <iostream>
#include <stdlib.h>

using namespace std;

float calculo_estatica() {
    static float X_estatica = 0, Y_estatica = 0;

    X_estatica += 10;
    Y_estatica += 10;

    return (X_estatica + Y_estatica) / 2;
}

int main() {
    for (int i = 0; i < 5; ++i) {
        float media_estatica = calculo_estatica();
        cout << "A media calculada na funcao e: " << media_estatica << endl;
    }

    return 0;
}
