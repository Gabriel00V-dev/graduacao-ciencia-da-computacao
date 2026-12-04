#include<iostream>
#include<stdio.h>
using namespace std;

main(){
	int nalunos;
	cout << "Digite o numero de alunos: ";
	cin >> nalunos;
	int n1,n2,n3,n4,n5,notaFinal, nReprovado =0, nAprovado = 0;
	char nome[50];
	float somaAprovado = 0;
	for (int i = 0; i < nalunos;i++){
		cout << "\n Digite o nome do aluno:";
		cin >> nome;
		cout << "Digite a nota 1: ";
		cin >> n1;
		cout << "Digite a nota 2: ";
		cin >> n2;
		cout << "Digite a nota 3: ";
		cin >> n3;
		cout << "Digite a nota 4: ";
		cin >> n4;
		cout << "Digite a nota 5: ";
		cin >> n5;
		notaFinal = n1+n2+n3+n4+n5;
		cout << "\n" << nome << "	" << n1 << "	" << n2 << "	" << n3 << "	" << n4 << "	" << n5;
		cout << "	" << notaFinal << "	";
		if (notaFinal >= 60){
			cout << "Aprovado";
			somaAprovado = somaAprovado + notaFinal;
			nAprovado++;
		}
		else if (notaFinal >= 40)
			cout << "Recuperacao";
		else {
			cout << "Reprovado";
			nReprovado++;	// nReprovado = NReprovado + 1;
			
		}
			
	}
	cout << "Numero de alunos reprovados: " << nReprovado;
	cout << "A media dos aprovados e: " << somaAprovado/nAprovado;
}
