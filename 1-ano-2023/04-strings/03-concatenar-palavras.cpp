#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
main(){
	char nome1[50], nome2[50], nome3[50];
	cout << "Digite uma palavra.";
	cin >> nome1;
	cout << "Digite outra palavra.";
	cin >> nome2;
	strcpy(nome3, nome1);
	strcat(nome3, nome2);
	int c = strlen(nome3);
	cout << "\nAs palavras concatenada: " << nome3;
	cout << "\nO tamanho das palavras concatenadas fica: " << c;
	
}
