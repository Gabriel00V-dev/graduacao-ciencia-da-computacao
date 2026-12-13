/*
Você já jogou "Campo minado"? Faça um programa que leia uma 
matriz 20 x 20 de caracteres do teclado. Cada caracter pode ser: * 
(asterisco) representa uma bomba na coordenada lida; - (traço) 
representa um local sem bomba. Crie uma matriz de inteiros 20 x 20 
que contenha para cada posição [i,j] o número de bombas na 
vizinhança. Imprima essa matriz na tela. Cada posição tem no 
máximo 8 vizinhos (as diagonais contam). Veja o exemplo para uma 
matriz 5 x 5: 

o primeiro 'for' preenchera a matriz com '*' e '-', fazendo resto da divisao por 3 para ter uma baixa porcentagem de bomba.
o segundo for ele percorrera a matriz e calculando os '-' e verificando envolta para ver se possui algum '*', criando o contador e adicionando +1 sempre que encontra o asterisco.
depois crio um 'while' para poder jogar ate encontrar uma bomba, cobrindo a matriz numerada com '#' e ao colocar a coordenada deseja ela removera a '#' e ao escolher uma coordenada com bomba, aparecera a matriz de entrada com '-' e '*'.
voce ira colocar a posicao X e Y para selecionar a posicao desejada da matriz do campo de bomba.
tive muitas dificuldades e tive que precisar de ajuda para resolver alguns aspectos, mas foi mt bom para o entendimento de manipulacao de matrizes.
uma evidente limitacao e nao poder ganhar o jogo, tendo o encerramento somente quando encontra uma bomba.
*/
#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;



main (){
	
	int t = 20; // tamanho da matriz
	char entrada[t][t];
	int saida[t][t];
	int x, y, result[100][2];
	srand(time(NULL));
	
	for (int i = 0; i < t; i++){
		for (int j = 0; j < t; j++){
			int x = rand() % 3;
			if (x == 2)
				entrada [i][j] = '*';
			else entrada [i][j] = '-';	
		}
	}
	
	for(int linha = 0; linha != t; linha++){
		for(int coluna=0; coluna != t; coluna++){
			int cont = 0;
			if(entrada[linha][coluna] == '-'){
				
				for(int lin=linha-1; lin != linha+2; lin++){
						if(lin < t && lin >= 0){
							for(int col=coluna-1; col != coluna+2; col++){
								if (col < t && col >= 0){
									if(entrada[lin][col] == '*'){
										cont++;
									}
								}
							}
						}
				}
			}
			saida[linha][coluna] = cont;
		}
	}
	int cont = 0;
	while(1){
		
		int teste = 0;
		for (int i = 0; i < t; i++){
			for (int j = 0; j < t; j++){
				for(int c=0; c != cont; c++){
					if(result[c][0] == i && result[c][1] == j){
						cout << saida[i][j];
						teste = 1;
						break;
					}
				}
				if(!teste){
					cout << "#";
				}
				teste = 0;
				
			}
			cout << "\n";
		}
		cout << "Digite a linha 'X': ";
		cin >> x;
		cout << "Digite a coluna 'Y': ";
		cin >> y;
		if(entrada[x][y] == '*'){
			system("cls");
			cout << "\nBOOM!\n";
			for (int i = 0; i < t; i++){
				for (int j = 0; j < t; j++){
					cout <<  entrada[i][j];
				}
				cout << "\n";
			}
			break;
		}else{
			result[cont][0] = x;
			result[cont][1] = y;
			cont++;
			system("cls");
		}
		
	}
}
