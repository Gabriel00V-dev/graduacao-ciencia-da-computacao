#include <iostream>
#include <cstdlib>

using namespace std;

float quartaNota;  // Variavel global

float calcularMedia(float primeiraNota, float& segundaNota, float* terceiraNota) {
    quartaNota = 7.5;
    float media = (primeiraNota + segundaNota + *terceiraNota + quartaNota) / 4.0;
    return media;
}

int main() {
    float nota1, nota2, nota3;

    cout << "Digite a primeira nota: ";
    cin >> nota1;
    cout << "Digite a segunda nota: ";
    cin >> nota2;
    cout << "Digite a terceira nota: ";
    cin >> nota3;

    float mediaFinal = calcularMedia(nota1, nota2, &nota3);

    cout << "Media Final: " << mediaFinal << endl;

    system("pause");

    return 0;
}
