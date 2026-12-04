/*
O codigo resolve o problema onde alunos fizeram 5 provas onde uma nota maior que 60 o aluno esta aprovado, menor que 60 e maior que 40 ele esta recuperacao, menor que 40 ele esta reprovado.
O codigo voce promeiro informa a quantidade de alunos e depois o nome de cada um deles, logo apos isso voce informará as 5 notas de cada aluno (as notas sao informadas de uma vez, ou seja, voce deve coloca as nota com base na ordem dos nomes dos alunos)      
O codigo foi usado matrizes e vetores para construir uma tabela quase igual a que esta no enunciado do exercicio, organizando os nomes, logo depois as notas, logo depois o resultado da soma das notas e em seguida se o aluno foi aprovado ou nao.
O cosigo foi bastante dificil pelo meu baixo conhecimeto de matrizes e vetores, eu entrei em foruns, vi video aulas e sites que ajudam com  problemas parecidos, e depois de muitas tentativas eu consegui faze-lo ficar funcional.
O codigo ajudou no entendimento com vetores e me mostrou um pouco mais sobre matrizes, apos bastante tempo estudando sobre, sinto que meu conhecimento sobre esse determinado assunto melhorou um pouco

*/
#include <iostream>
#include <stdlib.h>

using namespace std;
main(){
	int alunos, c, soma;
	cout << "Digite o numero de alunos: ";
	cin >> alunos;
	int notas[alunos][6];
	int soman[alunos];
	char nomes[alunos][15];
	for(c = 0; c != alunos; c++)
	{
		cin >> nomes[c];
	}
	for(c = 0; c != alunos; c++)
	{
		soma = 0;
		for (int x = 0; x != 5; x++)
		{
			cin >> notas[c][x];
			soma = notas[c][x] + soma;
			if (x == 4){
				soman[c] = soma;
			}
		}	
	}
	for(c = 0; c != alunos; c++)
	{
		cout  << nomes[c] << " ";
		for (int x = 0; x != 5; x++)
		{
			cout << notas[c][x] << " ";
			if (x == 4){
				cout << soman[c] << " ";
				if (soman[c] < 60 && soman[c] > 40){
					cout << "Recuperacao" << endl;
				}else if (soman[c] < 40) {
					cout << "Reprovado" << endl; 
				}else{
					cout << "Aprovado" << endl;
				}
			}
		}	
	}
	
	
	
	
}
