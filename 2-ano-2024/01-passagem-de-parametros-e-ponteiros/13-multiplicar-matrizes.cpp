//precisei de ajuda, e mesmo assim nao consegui fazer 100% corretamente.

#include <iostream>
#include <stdlib.h>

using namespace std;

void Multiplica(int M[2][3], int N[3][4], int result[2][4]) {
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 4; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < 3; ++k) {
                result[i][j] += M[i][k] * N[k][j];
            }
        }
    }
}

void ImprimeMatriz(int mat[2][3], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    const int M_rows = 2, M_cols = 3, N_rows = 3, N_cols = 4;

    int M[M_rows][M_cols] = {{1, 2, 3}, {4, 5, 6}};
    int N[N_rows][N_cols] = {{7, 8, 9, 10}, {11, 12, 13, 14}, {15, 16, 17, 18}};
    int result[M_rows][N_cols];

    cout << "Matriz M:" << endl;
    ImprimeMatriz(M, M_rows, M_cols);

    cout << "\nMatriz N:" << endl;
    ImprimeMatriz(N, N_rows, N_cols);

    Multiplica(M, N, result);

    cout << "\nMatriz resultante:" << endl;
    ImprimeMatriz(result, M_rows, N_cols);

    return 0;
}
