/*
Escreva um algoritmo que leia o código, o preço de custo de um produto 
e a taxa de aumento deste produto e calcule o novo preço (usando a 
função CALCULO) e exiba o novo preço. OBS: A função CALCULO
recebe dois valores reais T(taxa) e P(preço) como parâmetros e 
aumenta o valor de P(preço) em T% (taxa) e retorna o novo preço 
calculado.
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
int calculo(float preco, float taxa){
	float valor = preco + (preco * taxa / 100);
	return valor;
}
main(){
	float presso, tacha, valor;
	cout << "Digite o preco do produto: ";
	cin >> presso;
	cout << "Digite a taxa em %: ";
	cin >> tacha;
	int x = calculo(presso, tacha);
	cout << "o novo preco sera: " << x;
}
