#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int n, soma = 0;
	cout << "Digite um numero: ";
	cin >> n;
	for(int i = 1; i <= n; i++)
		soma = soma + i;
		
	cout << "A soma e: " << soma;
}
