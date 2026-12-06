/*
Criar um algoritmo que leia dois vetores A e B, contendo, cada um, 25
elementos inteiros. Intercale esses dois conjuntos (A[1]/B[1]/A[2]/B[2]....), 
formando um vetor V de 50 elementos. Ordene de forma decrescente. Exibir o
vetor V. 

*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 25;
	int v1[t], v2[t];
	for(int i = 0; i < t; i++){
		cout << "Digite o numero ["<< i+1 <<"] do vetor 1: ";
		cin >> v1[i];
		cout << "Digite o numero ["<< i+1 <<"] do vetor 2: ";
		cin >> v2[i];
	}
	for(int i = 0; i < t; i++){
		cout << "  " << v1[i] << "  " << v2[i];
	}
}
