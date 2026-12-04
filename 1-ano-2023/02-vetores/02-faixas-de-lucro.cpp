/*
 Fazer um algoritmo que leia o preço de compra e o preco de venda de 10
mercadorias. O algoritmo devera exibir quantas mercadorias proporcionam:
- lucro < 10%
-10% <= lucro <=20%
- lucro > 20% 
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 10, altolucro = 0, mediolucro = 0, baixolucro = 0;
	char nome[t][50];
	float venda[t], compra[t];
	int lucro[t];
	for(int i = 0; i < t; i++){
		float diferenca = 0;
		cout << "Digite o preco de compra do produto ["<< i+1 <<"]: ";
		cin >> compra[i];
		cout << "Digite por quanto o produto ["<<i+1<<"] foi vendido: ";
		cin >> venda[i];
		diferenca = venda[i] - compra[i];
		lucro[i] = diferenca * 100 / compra[i];
		
		if(lucro[i] < 10)
			baixolucro++;
		
		else if(lucro[i] > 10 && lucro[i] < 20){
			mediolucro++;
	}
		else if(lucro[i] > 20){
			altolucro++;
		}
	}
		cout << "\nQuantidade produtos com lucro < 10% : " << baixolucro;
		cout << "\nQuantidade de produtos 10% < lucro < 20% : " << mediolucro;
		cout << "\nQuantidade de produtos com lucro > 20% : " << altolucro;
	
}
