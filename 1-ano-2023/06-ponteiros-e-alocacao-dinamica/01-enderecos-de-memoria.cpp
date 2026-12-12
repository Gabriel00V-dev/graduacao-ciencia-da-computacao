#include <stdlib.h>
#include <iostream>
using namespace std;
main(){
	int *p, num1;
	float *h, num2;
	char *i[30], nom[30];
	cout << "Digite um numero inteiro: ";
	cin >> num1;
	p = &num1;
	cout << "Digite um numero real: ";
	cin >> num2;
	h = &num2;
	cout << "Digite um caracter: ";
	cin >> nom;
	i[30] = &nom[30];
	cout << "\ninteiro " << *p << " endereco: " << p;
	cout << "\nreal: " << *h << " endereco: " << h;
	cout << "\ncaracter: " << nom << " endereco " << i;
}
