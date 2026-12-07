#include <iostream>
#include <stdlib.h>
using namespace std;
int main(){
	int A[2][3] = {{1, 2, 3}, {2, 1, -1}};
    int B[2][3] = {{2, 0, 1}, {3, 0, 1}};
    int result[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = 2 * B[i][j] - 3 * A[i][j];
        }
    }

    // Exibir a matriz resultante
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

	return 0;
}
