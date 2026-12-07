#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 2;
	int matriz[t][t], result[t][t], maior = 0;
	for(int i = 0; i < t; i++){
		for(int j = 0; j < t; j++){
			cout << "Digite um numero: ";
			cin >> matriz[i][j];
			if(matriz[i][j] > maior)
				maior = matriz[i][j];
		}
	}
	for(int i = 0; i < t; i++){
		for(int j = 0; j < t; j++){
			result[i][j] = maior * matriz[i][j];
		}
	}
	for(int i = 0; i < t; i++){
		for(int j = 0; j < t; j++){
			cout << "\n" << result [i][j];
		}
	}
}
