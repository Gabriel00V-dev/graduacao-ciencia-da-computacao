#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 10, matriz[t][t], media = 0, cont = 0;
	for(int i = 0; i < t; i++){
		for(int j = 0; j < t; j++){
			cout << "Digite um numero: ";
			cin >> matriz[i][j];
			if(i == j){
				cont++;
				media = matriz[i][j];
			}
		}
	}
	media /= cont;
	cout << "Media dos numeros na diagonal principal: " << media;
}
