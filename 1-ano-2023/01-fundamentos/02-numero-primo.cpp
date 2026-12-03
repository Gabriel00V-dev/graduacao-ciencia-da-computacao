#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
	int num;
    bool isPrime = true;

    cout << "Digite um numero inteiro positivo: ";
    cin >> num;

    if (num <= 1) {
        isPrime = false;
    } else {
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << num << " e um numero primo." << endl;
    } else {
        cout << num << " nao e um numero primo." << endl;
    }

}
