/*
Uma pessoa muito organizada gostaria de fazer um algoritmo para
armazenar os seguintes dados de um talonário após a utilização total do mesmo: n
do cheque, valor, data e destino. Sabendo-se que o número de cheques não
ultrapassa 20, construa esse algoritmo de tao maneira que possa gerar um
relatório no vídeo. 

*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 20;
	int codigo[t], data[t];
	float valor[t];
	char nome [t][50];
	for(int i = 0; i < t; i++){
		cout << "Digite o numero do cheque ["<< i+1 <<"]: ";
		cin >> codigo[i];
		cout << "Agora digite o valor do cheque ["<< i+1 <<"]: ";
		cin >> valor[i];
		cout << "O dia do mes que deve ser entregue ["<< i+1 <<"]: ";
		cin >> data[i];
		cout << "O nome do destinatario ["<< i+1 <<"]: ";
		cin >> nome[i];
	}
	system("cls");
	for(int i = 0; i < t; i++){
		cout << "\n O cheque de numero: " << codigo[i] << "\n Com valor de: " << valor[i] << "\n Deve ser entregue nesse mes ate o dia: " << data[i] << "\n Para o destinatario de nome: " << nome[i];
	}
}
