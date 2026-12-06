#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int coluna = 3, linha = 3;
	int matriz[coluna][linha];
	for(int i = 0; i < linha; i++)
		for(int j = 0; j < coluna; j++){
			cout << "Digite um numero da coluna ["<< j <<"] e linha ["<< i <<"]: ";
			cin >> matriz[j][i];
		}
	for(int i = 0; i < linha; i++)
		for(int j = 0; j < coluna; j++){
				if(i > j)
					cout << matriz[j][i];
				}
}
