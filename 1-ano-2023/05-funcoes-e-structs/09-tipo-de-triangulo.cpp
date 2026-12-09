#include <iostream>
#include <Bits/stdc++.h>

using namespace std;
	
	int triangulo(int x, int y, int z){
		int t;
		if( x < y + z && y < x + z &&  z < x + y){
		if(x == y && y == z){
			cout << "Triangulo Equilatero";
		}
		if(x == y && y != z || x == z && z != y || z == y && y != x){
			cout << "Triangulo Isosceles";
		}
		if(x != y && x != z && y != z){
			cout << "Triangulo Escaleno!";
		}
		return t;
		}
		else {
			cout << "Nao e um triangulo";
		}
	 }
int main(){
	int x, y, z;
	cout << "Digite o valor do 1 lado do trinagulo: ";
	cin >> x;
	cout << "Digite o valor do 2 lado do trinagulo: ";
	cin >> y;
	cout << "Digite o valor do 3 lado do trinagulo: ";
	cin >> z;
	int resposata = triangulo(x, y, z);
}
