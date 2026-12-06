/*
Criar um algoritmo que possa armazenar códigos e salários de 15 
pessoas. 
Menu: 
1-) Inserir 
2-) Ordenar 
3-) Listar
4-) Procurar 
5-) Sair 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 15;
	int opcao, codigo[t], procura;
	float salario[t], maior = 0;
	do{
		cout << "\n- - - MENU - - -";
		cout << "\n 1) Inserir.";
		cout << "\n 2) Ordenar.";
		cout << "\n 3) Listar.";
		cout << "\n 4) Procurar.";
		cout << "\n 5) Sair.";
		cin >> opcao;
		switch(opcao){
			case 1:
				for(int i = 0; i < t; i++){
					cout << "Digite o codigo da pessoa ["<< i+1 <<"]: ";
					cin >> codigo[i];
					cout << "Digite o salario da pessoa ["<< i+1 <<"]: ";
					cin >> salario[i];
				}
				system("cls");
			break;
			case 2:
				for(int i = 0; i < t; i++){
					if(salario[i] > maior)
					maior = salario[i];
				}
				cout << "O maior salario e: " << maior;
			break;
			case 3:
				for(int i = 0; i < t; i++)
					cout << "\nSalario ["<< i+1 <<"]: " << salario[i] << " Codigo: " << codigo[i];
			break;
			case 4:
					cout << "Digite o codigo do salario que voce quer procurar: ";
					cin >> procura;
					for(int i = 0; i < t; i++){
					if (procura == codigo[i])
						cout << "Codigo: " << codigo[i] << " Salario: " << salario[i];
				}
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
