/*
Armazenar 10 nomes em um vetor e exibir uma lista numerada. 

*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 10;
	char nomes [t][50];
	for(int i = 0; i < 5; i++){
		cout << "Digite um nome: ";
		cin >> nomes[i];
	}
	for(int i = 0; i < 5; i++){
		cout << "\n" << nomes[i];
	}
}
