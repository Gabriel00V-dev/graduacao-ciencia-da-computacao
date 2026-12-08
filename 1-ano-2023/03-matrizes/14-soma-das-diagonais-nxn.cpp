#include <iostream>
#include <stdlib.h>

using namespace std;

void calcularSomas(int matriz[][100], int tamanho, int &somaDiagonalPrincipal, int &somaDiagonalSecundaria) {
    somaDiagonalPrincipal = 0;
    somaDiagonalSecundaria = 0;

    for (int i = 0; i < tamanho; i++) {
        somaDiagonalPrincipal += matriz[i][i];
        somaDiagonalSecundaria += matriz[i][tamanho - i - 1];
    }
}

int main() {
    int tamanho;
    cout << "Digite o tamanho da matriz NxN: ";
    cin >> tamanho;

    int matriz[100][100]; //tamanho máximo de 100x100, você pode ajustar conforme necessário

    cout << "Digite os elementos da matriz:" << endl;
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            cin >> matriz[i][j];
        }
    }

    int somaDiagonalPrincipal, somaDiagonalSecundaria;
    calcularSomas(matriz, tamanho, somaDiagonalPrincipal, somaDiagonalSecundaria);


    cout << "Soma da diagonal principal: " << somaDiagonalPrincipal << endl;
    cout << "Soma da diagonal secundaria: " << somaDiagonalSecundaria << endl;

    return 0;
}
