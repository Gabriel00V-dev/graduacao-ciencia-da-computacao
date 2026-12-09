/*
Faça uma função que receba um número inteiro e positivo N como 
parâmetro e retorne a soma dos N números inteiros existentes entre o 
número 1 e esse número.
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
int soma(int N){
	int adc = 0;
	for(int i = 1; i <= N; i++){
		adc = adc + i;
	}
	return adc;
}
main(){
	int n;
	cout << "Digite um numero inteiro: ";
	cin >> n;
	int x = soma(n);
	cout << "A soma entre todos os numeros de 1 a " << n << " e: " << x;
}
