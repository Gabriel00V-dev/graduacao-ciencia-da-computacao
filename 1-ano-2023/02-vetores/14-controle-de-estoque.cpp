/*
Um sistema de controle de estoque armazena nome, quantidade em 
estoque e preço unitário de 40 mercadorias. Fazer um menu que exiba as 
seguintes opções: 
Menu 
1-) Cadastrar mercadorias 
2-) Exibir valor total em mercadorias da empresa 
3-) Sair 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t  = 40;
	char nome[t][50];
	float preco[t], total = 0;
	int opcao, quantidade[t];
	do{
		cout << "\n- - - MENU - - -";
		cout << "\n 1) Cadastrar mercadorias.";
		cout << "\n 2) Exibir valor total em mercadorias da empresa. ";
		cout << "\n 3) Sair.";
		cin >> opcao;
		switch(opcao){
			case 1:
				for(int i = 0; i < t; i++){
					cout << "Digite o nome do produto ["<< i+1 <<"]: ";
					cin >> nome[i];
					cout << "DIgite a quantidade do produto ["<< i+1 <<"]: ";
					cin >> quantidade[i];
					cout << "Digite o preco do produto ["<< i+1 <<"]: ";
					cin >> preco[i];
				}
			break;
			case 2:
				for(int i = 0; i < t; i++){
					total = total + preco[i];
			}
				for(int i = 0; i < t; i++)
					cout << "\n Nome do produto: " << nome[i] << " Quantidade do produto: " << quantidade[i] << " Preco do produto: " << preco[i];
				cout << "\nO valor toal em mercadorias da empresa e: " << total;
			break;
			case 3:
				cout << "Programa Finalizado.";
			break;
			default:
				cout << "Dado invalido.";
			break;
		}
	}while(opcao != 3);
}
