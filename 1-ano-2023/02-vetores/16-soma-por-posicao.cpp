#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 5;
	int vetor[t], somaI = 0, somaP = 0;
	for(int i = 1; i <= t; i++){
		cout << "Digite um numero: ";
		cin >> vetor[i];
		if(i % 2 == 0){
			somaP = somaP + vetor[i];
		}
		else{
			somaI = somaI + vetor[i];
		}
	}
	cout << "/nA soma dos numeros localizados nas posicoes pares: " << somaP;
	cout << "/nA soma dos numeros localizados nas posicoes impares: " << somaI;
}
