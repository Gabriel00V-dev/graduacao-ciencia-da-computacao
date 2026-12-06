/*
Criar um algoritmo que leia um vetor A de dez valores e construa outro
vetor B, da seguinte forma:
Ex.: Vetor A 3 8 4 2 ... 5
     Vetor B 9 4 12 1 ... 15
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 10;
	int vetor1[t];
	int vetor2[t];
	for(int i = 0; i < t; i++){
		cout << "Digite um numero [" << i+1 << "]: ";
		cin >> vetor1[i];
	}
	for(int i = 0; i < t; i++){
		vetor2[i] = vetor1[i] * 3;
		i++;
	}
	for(int i = 1; i < t; i++){
		vetor2[i] = vetor1[i] / 2;
		i++;
	}
	for(int i = 0; i < t; i++){
		cout << "\n Vetor 1: " << vetor1[i] << " Vetor 2: " << vetor2[i];;
	}
}
