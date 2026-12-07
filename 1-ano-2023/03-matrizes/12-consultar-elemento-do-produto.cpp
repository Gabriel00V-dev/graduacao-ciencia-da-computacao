#include <iostream>
#include <stdlib.h>
using namespace std;
int main(){
    int A[4][2] = {1, -2, 5, -2, -4, 4, -1, 2};
    int B[2][4] = {-5, 1, 5, -4, -2, 5, 2, 2};
    int result[4][4] = {0};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 2; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Matriz Resultante (A*B):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    int linha_desejada, coluna_desejada;
    cout << "Digite a linha desejada (0 a 3): ";
    cin >> linha_desejada;
    cout << "Digite a coluna desejada (0 a 3): ";
    cin >> coluna_desejada;

    if (linha_desejada >= 0 && linha_desejada < 4 && coluna_desejada >= 0 && coluna_desejada < 4) {
        int elemento = result[linha_desejada][coluna_desejada];
        cout << "Elemento em C[" << linha_desejada << "][" << coluna_desejada << "] e: " << elemento << endl;
    } else {
        cout << "Linha ou coluna fora do intervalo valido." << endl;
    }
	return 0;
}
