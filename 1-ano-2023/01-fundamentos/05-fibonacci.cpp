#include <iostream>
#include <stdlib.h>
using namespace std;

int fibonacci(int n) {
    if (n <= 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        int a = 0;
        int b = 1;
        int resultado = 0;
        
        for (int i = 2; i <= n; i++) {
            resultado = a + b;
            a = b;
            b = resultado;
        }
        
        return resultado;
    }
}

int main() {
    int n;
    
    cout << "Digite o valor de n para calcular o n-esimo termo da sequencia de Fibonacci: ";
    cin >> n;
    
    int resultado = fibonacci(n);
    
    cout << "O " << n << "  n-esimo termo da sequencia de Fibonacci e: " << resultado;
    
    return 0;
}
