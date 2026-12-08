/*
A padaria Pães&Cia vende uma certa quantidade de pães franceses e 
uma quantidade de broas a cada dia. Cada pãozinho custa R$ 0,15 e a 
broa custa R$ 1,60. Ao final do dia, o dono quer saber quanto arrecadou 
com a venda dos pães e broas (juntos) e quanto deve guardar na 
poupança (10% do total arrecadado). Você foi contratado para fazer os 
cálculos para o dono. Com base nestes fatos, crie um procedimento
que receba as quantidades de pães e de broas e nesta função faça os 
cálculos necessários para o dono da padaria.
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
void menu(){
	cout << "\n- - - MENU - - -";
	cout << "\n 1) Efetuar compra de paes.";
	cout << "\n 2) Efetuar compra de broas.";
	cout << "\n 3) Lucro total do dia.";
	cout << "\n 4) Sair.";
}
float poupanca(float totau){
	float guardar = totau * 10 / 100;
	return guardar;
}


main(){
	int opcao, quantidade;
	float pao = 0.15, broa = 1.60, totalpao = 0, totalbroa = 0, total = 0;
	do{
		menu();
		cin >> opcao;
	switch (opcao){
		case 1:
			cout << "\nDigite a quantidade de paes.";
			cin >> quantidade;
			totalpao = totalpao + (pao * quantidade);
			total = total + totalpao;
			cout << "\n total: " << totalpao;
			break;
		case 2:
			cout << "\nDigite a quantidade de broas.";
			cin >> quantidade;
			totalbroa = totalbroa + (broa * quantidade);
			total = total + totalbroa;
			cout << "\n total: " << totalbroa;
		break;
		case 3:
			float x = poupanca(total);
			cout << "\nO valor total e: " << total;
			cout << "\nO valor de 10% que deve ser guardade na poupanca e: " << x;
		break;
		case 4:
			cout << "Programa encerrado.";
		break;
		default:
			cout << "Dado Invalido.";
		break;
	}
	}while(opcao != 4);
}
