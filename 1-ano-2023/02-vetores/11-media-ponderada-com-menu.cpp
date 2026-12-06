/*
Criar um algoritmo que possa armezenar nome, duas notas e média de
50 alunos. A média será calculada segundo o critério: peso 3 para a primeira
nota e peso 7 para a segunda. A exibição deverá conter nome, duas notas e a
média.
Menu:
1-) Digitar os nomes
2-) Digitar 1 nota
3-) Digitar 2 nota
4-) Calcular Média
5-) Exibir Informações
6-) Sair 

*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 50, opcao;
	char nomes[t][50];
	int nota1[t], nota2[t];
	float media[t];
	do{
	cout << "\n- - - MENU - - -";
	cout << "\n1-) Digitar os nomes";
	cout << "\n2-) Digitar 1 nota";
	cout << "\n3-) Digitar 2 nota";
	cout << "\n4-) Calcular Media";
	cout << "\n5-) Exibir Informações";
	cout << "\n6-) Sair ";
	cin >> opcao;
	switch (opcao){
		case 1:
			for(int i = 0; i < t; i++){
				cout << "Digite o nome do aluno ["<<i+1<<"]: ";
				cin >> nomes[i];
			}
		break;
		case 2:
			for(int i = 0; i < t; i++){
				cout << "Digite a nota 1 do aluno ["<<i+1<<"]: ";
				cin >> nota1[i];
			}
		break;
		case 3:
			for(int i = 0; i < t; i++){
				cout << "Digite a nota 2 do aluno ["<<i+1<<"]: ";
				cin >> nota2[i];
			}
		break;
		case 4:
			for(int i = 0; i < t; i++){
				media[i] = (nota1[i] + nota2[i]) / 2; 
			}
			cout << "A media acabou de ser calculada!";
		break;
		case 5:
			for(int i = 0; i < t; i++){
				cout << "\nNome: " << nomes[i] << " Nota 1: " << nota1[i] << " Nota 2: " << nota2[i] << " Media: " << media[i];
			}
		break;
		case 6:
			cout << "Programa finalizado!";
		break;
		default:
			cout << "Dado incorreto.";
		break;
	}
	system("cls");
}while(opcao != 6);
}
