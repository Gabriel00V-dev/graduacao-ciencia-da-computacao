/*
 Ler um vetor de 10 elementos e obter um vetor w cujos componentes sao
os fatoriais dos respectivos componentes de v. 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 10;
	int v1[t], v2[t];
	for(int i = 0; i < t; i++){
		cout << "Digite um numero: ";
		cin >> v1[i];
		v2[i] = 1;
	}
	for(int i = 0; i < t; i++){
		for(int j = v1[i]; j > 0; j--){
			v2[i] = v2[i] * j;
		}
	}
	for(int i = 0; i < t; i++){
		cout << "\n O fatorial de " << v1[i] << " e " << v2[i];
	}
}
