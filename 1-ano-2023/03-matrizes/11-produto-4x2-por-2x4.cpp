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

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
	return 0;
}
