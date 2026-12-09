#include <iostream>
#include <stdlib.h>
using namespace std;
float procedimento(float oras, float dindin, int fii){
	float salario;
	int filhotes = 10 * fii;
	if(filhotes > 0){
		salario = oras * dindin + (oras * dindin * filhotes / 100);
		return salario;
	} 
	else{
		salario = oras * dindin;
		return salario;
	}
}
main(){
	int codigo, filhos;
	float horas, valor;
	cout << "Digite o numero do funcionario: ";
	cin >> codigo;
	cout << "Qual o numero de horas trabalhadas mensais: ";
	cin >> horas;
	cout << "Digite quanto o funcionario " << codigo << " ganha por hora: ";
	cin >> valor;
	cout << "Digite quantos filhos menores de 14 anos o funcionario " << codigo << " tem: ";
	cin >> filhos;
	int x = procedimento(horas, valor, filhos);
	cout << "O funcionario " << codigo << " teve um salario total de: " << x;
}
