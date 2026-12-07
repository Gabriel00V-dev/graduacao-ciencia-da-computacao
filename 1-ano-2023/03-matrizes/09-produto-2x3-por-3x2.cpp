#include <iostream>
using namespace std;

int main() {
    int A[2][3] = {{1, 2, 3}, {2, 1, -1}};
    int C[3][2] = {{2, 1}, {-1, 3}, {1, 1}};
    int result[2][2] = {0};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                result[i][j] += A[i][k] * C[k][j];
            }
        }
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
