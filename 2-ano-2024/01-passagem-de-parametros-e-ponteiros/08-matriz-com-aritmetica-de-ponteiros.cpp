#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    const int linhas = 5;
    const int colunas = 5;
    int matriz[linhas][colunas];

    int* ptrMatriz = &matriz[0][0];
    for (int i = 0; i < linhas * colunas; ++i) {
        *(ptrMatriz + i) = 0;
    }

    int contador = 1;
    for (int i = 0; i < linhas; ++i) {
        for (int j = 0; j < colunas; ++j) {
            *(ptrMatriz + i * colunas + j) = contador++;
        }
    }


    for (int i = 0; i < linhas; ++i) {
        for (int j = 0; j < colunas; ++j) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");

    return 0;
}
