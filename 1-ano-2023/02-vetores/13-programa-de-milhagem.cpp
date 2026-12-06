/*
Criar um algoritmo que funcione de acordo com o menu a seguir, 
sabendo-se que poderão ser cadastradas até 50 pessoas. 
Menu: 
1-) Cadastrar dados do cliente 
2-) Cadastrar milhagem do cliente 
3-) Listar todos os clientes e suas respectivas milhagem 
4-) Exibir os nomes dos clientes que possuem a maior e menor milhagem. 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int opcao, t = 50;
	char nome[t][50]; 
	float milhagem[t], maior = 0, menor = 0;
	do{
		cout << "\n- - - MENU - - -";
		cout << "\n 1) Cadastrar dados do cliente.";
		cout << "\n 2) Cadastrar milhagem do cliente. ";
		cout << "\n 3) Listar todos os clientes e suas respectivas milhagens.";
		cout << "\n 4) Exibir os clientes com maiores e menores milhagens.";
		cout << "\n 5) Sair.";
		cin >> opcao;
		switch(opcao){
			case 1:
				for(int i = 0; i < t; i++){
					cout << "\n Digite o nome do cliente ["<< i+1 <<"]: ";
					cin >> nome[i];
					}
					system("cls");
			break;
			case 2:
				for(int i = 0; i < t; i++){
					cout << "\n Digite a milhagem de " << nome[i] << " : ";
					cin >> milhagem[i];
				}
				system("cls");
			break;
			case 3:
				for(int i = 0; i < t; i++){
					cout << "\n Cliente de nome: " << nome[i] << " Possui " << milhagem[i] << " Milagens.";
				}
			break;
			case 4:
				menor = milhagem[0];
				for(int i = 0; i < t; i++){
					if(milhagem[i] > maior)
						maior = milhagem[i];
					else if(milhagem[i] < menor)
						menor = milhagem[i];
				}
				cout << "\nMaior milhagem: " << maior;
				cout << "\nMenor milhagem: " << menor;
			break;
			case 5:
				cout << "Programa Finalizado.";
			break;
			default:
				cout << "Dado invalido.";
			break;
		}
	}while(opcao != 5);
}
