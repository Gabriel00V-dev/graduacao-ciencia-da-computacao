/*
O problema consiste em rolar a quantidade de dados desejada pelo usuario e mostrar no final quantas vezes cair o numero '6', e a porcentagem baseada na quantidade e na quantida de numeros '6' que caiu
O codigo 'rand', ira gerar numeros aleatorios definidos pelo resto da divisao por '6', mostrando na tela final a quantidade de numeros '6' e a porcentagem de numeros '6' que caiu atraves de uma regra de tres
Sempre que caia 6 adicionava mais um numa variavel chamada seis, logo era armazenada sempre que o numero 6 saia no dado, com isso é possivel fazer a porcentagem
O codigo pode variar de acordo com a quantidade de numeros que o usuario digita, tendo infinitas chances de cair '6' a cada dado rolado
Tive dificuldade em entender como o comando 'rand' funciona
Me ajudou entender como funciona 'fors'

*/
#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;
int main(){
	float vezes, dado, seis = 0;
	srand(time(NULL));
	
	cout << "quantidade: ";
	cin >> vezes;
	for (int c = 0; c!=vezes; c++){
		dado = rand()%6;
		cout << ++dado << "\n";
		if (dado == 6){
			seis++;
		}
	}

	cout << seis/vezes*100 << "%" << endl;
	cout << "O numero 6 apareceu "<< seis << " vezes";
	
	return 0;
}
