/*
Fazer um algoritmo que gere um vetor de 100 posicoes com numeros
aleatorios e informe:
- quantos numeros lidos sao iguais a 30
- quantos sao maior que a media
- quantos sao iguais a media 

*/

#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 100;
	int vetor[t], trinta = 0, memedia = 0, imedia = 0;
	float media = 0;
	for(int i = 0; i < t; i++){
		cout << "Digite um numero: ";
		cin >> vetor[i];
		if(vetor[i] == 30){
			trinta++;
		}
		media = media + vetor[i];
	}
	media = media / 2;
	for(int i = 0; i < t; i++){
		if(vetor[i] > media){
			memedia++;
		}
		else if(vetor[i] == media){
			imedia++;
		}
	}
	cout << "A quantidade de numeros iguais a 30: " << trinta << "\nA quantidade de numeros maiores que a media: " << memedia << "\nA quantidade de numeros iguais a media: " << imedia;
}
