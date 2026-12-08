/*
Um endocrinologista deseja controlar a saúde de seus pacientes e, para 
isso, se utiliza do Índice de Massa Corporal (IMC). Sabendo-se que o 
IMC é calculado através da seguinte fórmula: IMC = PESO / ALTURA2 
Onde: peso é dado em Kg, a altura é dada em metros.
Criar uma função que receba o peso e a altura de uma pessoa e 
verifique a sua faixa de risco conforme tabela abaixo. Retorne ao 
algoritmo principal esta resposta, ou seja, a faixa de risco que esta 
pessoa se encontra.
IMC FAIXA DE RISCO
Abaixo de 20 Abaixo do peso
A partir de 20 até 24 Normal
Acima de 25 até 30 Excesso de peso
Acima de 30 até 35 Obesidade
Acima de 35 Obesidade mórbid
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
int imc(float pezo, float atura){
	float risco = pezo / (atura * atura);
	return risco;
	
}
main(){
	float altura, peso;
	cout << "digite seu peso: ";
	cin >> peso;
	cout << "digite a sua altura: ";
	cin >> altura;
	int x = imc(peso, altura);
	if(x < 20)
		cout << "Voce esta abaixo do peso, IMC: " << x;
	if(x >= 20 && x <= 24)
		cout << "Normal, IMC: " << x;
	if(x >= 25 && x <= 30)
		cout << "Excesso de peso, IMC: " << x;
	if(x > 30 && x <= 35)
		cout << "Obesidade, IMC: " << x;
	if(x > 35)
		cout << "Obesidade Morbida, IMC: " << x; 
}
