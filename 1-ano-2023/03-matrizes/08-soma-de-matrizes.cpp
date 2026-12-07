#include <iostream>
#include <stdlib.h>
using namespace std;
int main(){
	int A[2][3] = {1, 2, 3, 2, 1, -1};
	int B[2][3] = {2, 0, 1, 3, 0, 1};
	int C[3][2] = {2, 1, -1, 3, 1, 1};
	int soma[2][3];
	for(int i = 0; i < 2; i++)
		for(int j = 0; j < 3; j++)
		soma[i][j] = A[i][j] + B[i][j];
	
	for(int i = 0; i < 2; i++){
		cout << "\n";
		for(int j = 0; j < 3; j++)
			cout << soma[i][j] << " ";
	}
	return 0;
}
