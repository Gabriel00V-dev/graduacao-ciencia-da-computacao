#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
main(){
	char nome1[50], nome2[50];
	cout << "\ndigite uma palavra: ";
	cin >> nome1;
	cout << "\ndigite outra palavra: ";
	cin >> nome2;
	if(strcmp(nome1, nome2) == 0){
		cout << "\nas palavras sao iguais.";
	}
	else{
		cout << "\nas palavras sao diferentes.";
	if(strlen(nome1) > strlen(nome2))
		cout << "\na palavra " << nome1 << " e maior.";
	else
		cout << "\na palavra " << nome2 << " e maior.";
	}
}
