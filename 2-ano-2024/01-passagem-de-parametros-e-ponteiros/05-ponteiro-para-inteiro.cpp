#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int valor = 42;
    int* ponteiro = &valor;


    *ponteiro = 99;

    cout << "Endereco de memoria do ponteiro: " << ponteiro << endl;
    cout << "Endereco de memoria da variavel inteira: " << &valor << endl;
    cout << "Valor da variavel inteira: " << valor << endl;

    system("pause");

    return 0;
}
