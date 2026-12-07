#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int matriz[3][4], contador = 0, par = 0, impar = 0, media = 0, tot;
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 4; j++){
			cout << "\nDigite um numero: ";
			cin >> matriz[i][j];
			contador++;
			if(matriz[i][j] % 2 == 0)
				par++;
			else{
				impar = impar + matriz[i][j];
			}
		}
	}
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 4; j++){
			media = media + matriz[i][j];
		}
	}
	tot = media / contador;
	cout << "\nQuantidade de numeros pares: " << par;
	cout << "\nSoma dos elementos impares: " << impar;
	cout << "\nA media de todos os numeros: " << tot;
}
