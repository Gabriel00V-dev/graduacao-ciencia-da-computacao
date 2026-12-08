#include <iostream>
using namespace std;

int main() {
    int A[4][2] = {{1, -2}, {5, -2}, {-4, 4}, {-1, 2}};
    int B[2][4] = {{-5, 1, 5, -4}, {-2, 5, 2, 2}};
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

    int soma_diagonal_principal = 0;
    for (int i = 0; i < 4; i++) {
        soma_diagonal_principal += result[i][i];
    }

    int soma_diagonal_secundaria = 0;
    for (int i = 0; i < 4; i++) {
        soma_diagonal_secundaria += result[i][3 - i];
    }

    cout << "Soma da Diagonal Principal: " << soma_diagonal_principal << endl;
    cout << "Soma da Diagonal Secundaria: " << soma_diagonal_secundaria << endl;

    return 0;
}
