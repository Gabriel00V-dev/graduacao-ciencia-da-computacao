/*
Criar um algoritmo que leia os elementos de um vetor com 20 posições e 
escreva-o. Em seguida, troque o primeiro elemento pelo último, o seguinte pelo 
penúltimo, o terceiro pelo antepenúltimo, e assim sucessivamente. Mostre o vetor 
depois das trocas.
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 20;
	int v1[t], aux;
	for(int i = 0; i < t; i++){
		cout << "Digite o numero ["<< i+1 <<"]: ";
		cin >> v1[i];
	}
		for(int i = 0; i < t/2; i++){
			aux = v1[i];
			v1[i] = v1[t - 1 - i];
			v1[t - 1 - i] = aux;
		}
	
	for(int i = 0; i < t;i++)
		cout << "\n" << v1[i];
}
