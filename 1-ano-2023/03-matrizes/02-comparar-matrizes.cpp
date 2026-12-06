#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 5;
	int matriz1[t][t];
	int matriz2[t][t];
	int soma[t][t], multi[t][t], sub[t][t], media[t][t];
	for(int i = 0; i < t; i++)
		for(int j = 0; j < t; j++){
			cout << "Digite um numero da coluna ["<< j <<"] e linha ["<< i <<"] matriz 1: ";
			cin >> matriz1[j][i];
			cout << "Digite um numero da coluna ["<< j <<"] e linha ["<< i <<"] matriz 2: ";
			cin >> matriz2[j][i];
			soma[j][i] = matriz1[j][i] + matriz2[j][i];
			multi[j][i] = matriz1[j][i] * matriz2[j][i];
			sub[j][i] = matriz1[j][i] - matriz2[j][i];
			media[j][i] = (matriz1[j][i] + matriz2[j][i]) / 2;
		}
	for(int i = 0; i < t; i++)
		for(int j = 0; j < t; j++){
			if(matriz1[j][i] == matriz2[j][i])
				cout << "\nAs matrizes sao iguais.";
			else{
				cout << "\nAs matrizes nao sao iguais.";
			}
		}
	for(int i = 0; i < t; i++)
		for(int j = 0; j < t; j++){
			cout << "\nMatriz 1 linha ["<< i <<"] coluna ["<< j <<"] - - Matriz 2 linha ["<< i <<"] coluna ["<< j <<"].";
			cout << "\nA soma das matrizes: " << soma[j][i] << "  A subtracao das matrizes: " << sub[j][i] << "  A multiplicacao das matrizes: " << multi[j][i] << "\n";
		}
}
