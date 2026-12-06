/*
Criar um algoritmo que implemente o seguinte menu de opções: 
- Ler notas e nomes de 20 candidatos; 
- Exibir média geral de todos os candidatos; 
- Exibir uma lista com o nome e a nota de todos os candidatos; 
- Ler nome e buscar esse candidato exibindo o nome e a sua idade. 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 20;
	int nota1[t], nota2[t], idade[t], opcao;
	char nome[t][50], procura[50];
	float media[t];
	for(int i = 0; i < t; i++){
		cout << "Digite o nome do aluno ["<< i+1 <<"]: ";
		cin >> nome[i];
		cout << "Digite a idade do aluno ["<< i+1 <<"]: ";
		cin >> idade[i];
		cout << "Digite a nota 1 do aluno ["<< i+1 <<"]: ";
		cin >> nota1[i];
		cout << "Digite a nota 2 do aluno ["<< i+1 <<"]: ";
		cin >> nota2[i];
		media[i] = (nota1[i] + nota2[i]) /2;
}
			for(int i = 0; i < t; i++){
		cout << "\nNome: " << nome[i] << " Nota 1: " << nota1[i] << " Nota 2: " << nota2[i] << " Media: " << media[i];
	}
}
