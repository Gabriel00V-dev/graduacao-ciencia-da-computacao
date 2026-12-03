/*
O problema consiste em, um jogo de advinhacao com voce e a maquina, onde ela pensara em um numero e voce tentara advinhar e no final mostrara quantos palpites foram necessarios para acertar
Usei 'rand' para gerar o numero aleatorios e 'if' para criar as 'ajudinhas' que a maquinha da, importei a biblioteca de string para conseguir comparar os textos digitados com os textos definidos para fazer o loop ou nao
Apos um bom tempo tentando resolver a parte do loop, pensei em usar while para fazer o loop de palpites, if para comparar o numero aleatorio com o palpite e responder de acordo se o numero e maior ou menor
Usando "strmp", ele compara duas string e se for verdade ele retorna o valor '0'.
Esse foi bastante dificil, principalmente na parte na string mas eu pesquisei sobre o manipulamento na internet e o coloquei em pratica no codigo, depois de varias tentativas...
Eu aprendi um pouco mais sobre string 
*/
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string.h>

using namespace std;

main(){
	srand(time(NULL));
	int palpite, resultado, tentativa = 0;
	char sair[2];
	
	while (1){
		resultado = rand()%100;
		++resultado;	

		while(1){
			cout << "Digite seu palpite: ";
			cin >> palpite;
			tentativa ++;
			if (palpite < resultado){
				cout << "O valor é maior que " << palpite << "\n";
			}else if (palpite > resultado){
				cout << "O valor é menor que " << palpite << "\n";
			}else{
				cout << "Parabens, voce acertou com " << tentativa << "\n";
				tentativa = 0;
				break;
			}
		}
		cout << "Deseja jogar novamente? [s/n]" << "\n";
		cin >> sair;
		if (strcmp(sair, "n") == 0){
			system("cls");
			break;
		}
	}
	return 0;
}
