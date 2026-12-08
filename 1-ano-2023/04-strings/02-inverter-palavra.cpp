#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
main(){
	char nome1[50];
	cout << "Digite uma palavra.";
	cin >> nome1;
	for(int i = strlen(nome1); i >= 0; i--){
		cout << nome1[i];
	}
}
