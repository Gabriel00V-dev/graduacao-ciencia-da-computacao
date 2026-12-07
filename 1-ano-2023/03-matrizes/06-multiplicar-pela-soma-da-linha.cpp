#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int matriz[5][3], vetor[3] = {0}, result[5][3];
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			cout << "Digite um numero: ";
			cin >> matriz[i][j];
			vetor[i] = vetor[i] + matriz[i][j];
		}
	}
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			result[i][j] = vetor[i] * matriz[i][j];
		}
	}
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 3; j++){
			cout << "\n" << result[i][j];
		}
	}
}
