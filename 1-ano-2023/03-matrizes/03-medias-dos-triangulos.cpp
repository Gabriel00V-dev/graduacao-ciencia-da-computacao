#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int t = 20;
	int matriz[t][t];
	float media = 0, media2 = 0, media3 = 0, media4 = 0, media5 = 0, media6 = 0, media7 = 0, media8 = 0;
	float mid = 0;
	for(int i = 0; i < t; i++)
		for(int j  = 0; j < t; j++){
			cout << "Digite um numero inteiro: ";
			cin >> matriz[j][i];
			mid = mid + 1;
		}
	for(int i = 0; i < t; i++)
		for(int j  = 0; j < t; j++){
			if(j > i)
				media = media + matriz[j][i];
			if(i > j)
				media2 = media2 + matriz[j][i];
			if(i != j)
				media3 = media3 + matriz[j][i];
			if(i == j or i+j == t-1)
				media4 = media4 + matriz[j][i];
			if(i == j or i+j == t-1 or i >= j)
				media5 = media5 + matriz[j][i];
			if(i + 1 - i >= j or t-1-i <= j)
				media6 = media6 + matriz[j][i];
			if((i >= j or j >= i) and i or j != t/2 )
				media7 = media7 + matriz[j][i];
			if(j > i)
				media8 = media8 + matriz[j][i];
			
		}
		media = media / mid;
		media2 = media2 / mid;
		media3 = media3 / mid;
		media4 = media4 / mid;
		media5 = media5 / mid;
		media6 = media6 / mid;
		media7 = media7 / mid;
		media8 = media8 / mid;
		cout << "\nMedia dos numeros do triangulo superior: " << media;
		cout << "\nMedia dos numeros do triangulo inferior: " << media2;
		cout << "\nMedia de todos os numeros, menos no triangulo superior e: " << media3;
		cout << "\nMedia de todos os numeros dos dois triangulos da matriz e: " << media4;
		cout << "\nMedia de todos os numeros dos dois triangulos da matriz junto aos dois triangulos laterais: " << media5;
		cout << "\nMedia de todos os numeros dos triangulos laterais e: " << media6;
		cout << "\nMedia do quadrado superior esquerdo e o quadrado inferior direito e: " << media7;
		cout << "\nMedia do triangulo superior invertido e: " << media8;
}
