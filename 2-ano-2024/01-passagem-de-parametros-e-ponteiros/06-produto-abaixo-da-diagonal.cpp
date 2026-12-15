#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    const int tamanho = 5;
    int matriz[tamanho][tamanho];


    for (int i = 0; i < tamanho; ++i) {
        for (int j = 0; j < tamanho; ++j) {
            cout << "Digite o elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    int produto = 1;
    for (int i = 1; i < tamanho; ++i) {
        for (int j = 0; j < i; ++j) {
            produto *= matriz[i][j];
        }
    }

    // Exibir o resultado
    cout << "Produto dos elementos abaixo da diagonal principal: " << produto << endl;

    system("pause");

    return 0;
}
