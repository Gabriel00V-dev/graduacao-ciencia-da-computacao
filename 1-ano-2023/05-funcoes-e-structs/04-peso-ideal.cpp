/*
 Crie uma função que receba, por parâmetro, a altura e o sexo de uma 
pessoa e retorne ao método principal o seu peso ideal. Para homens, o 
cálculo do peso ideal é: Peso ideal = 72.7 * altura – 58. Para mulheres, o 
cálculo do peso ideal é: Peso ideal = 62.1 * altura – 44,7. Estes cálculos 
são feitos dentro da função
*/
#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
float homem(float autura){
	float pesoideal = 72.7 * autura - 58;
	return pesoideal;
}
float mulher(float autura){
	float pesoideal = 62.1 * autura - 44.7;
	return pesoideal;
}

main(){
	float altura;
	char sexo;
	cout << "Digite seu sexo: ";
	cin >> sexo;
	cout << "Digite a sua altura: ";
	cin >> altura;
	if(sexo == 's' || sexo == 'S'){
		float x = mulher(altura);
		cout << "Peso Ideal: " << x;
	}
	else if(sexo == 'm' || sexo == 'M'){
		float y = homem(altura);
		cout << "Peso Ideal: " << y;
	}
}
