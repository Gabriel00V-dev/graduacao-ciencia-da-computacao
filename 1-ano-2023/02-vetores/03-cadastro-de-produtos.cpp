/*
Fazer um algoritmo para armazenar codigo, nome, quantidade, valor de
compra e valor de venda de 20 produtos. A exibicao pode ser de todos os
produtos ou somente de um ao se digitar o codigo. 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 20, quant[t];
	char produto[t][50];
	float preco [50];
	for(int i = 0; i < t; i++){
		cout << "Digite o nome do produto " << i+1 << ": ";
		cin >> produto[i];
		cout << "Digite a quantidade do produto " << i+1 << ": ";
		cin >> quant[i];
		cout << "Digite o preco do produto " << i+1 << ": ";
		cin >> preco[i];
	}
	for(int i = 0; i < t; i++){
		cout << "\n" << i+1 << " Nome: " << produto[i] << " Quantidade disponivel: " << quant[i] << " Preco do produto: " << preco[i];
	}
	
}
