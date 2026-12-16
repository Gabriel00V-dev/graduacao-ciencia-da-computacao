#include <iostream>
#include <stack>
using namespace std;

void nomeInverso() {
    int N;
    cout << "Digite o tamanho do nome: ";
    cin >> N;
    cin.ignore(); 
    char nome[N + 1];
    cout << "Digite o nome: ";
    cin.getline(nome, N + 1);
    cout << "Nome invertido: ";
    for (int i = N - 1; i >= 0; i--) {
        cout << nome[i];
    }
    cout << endl;
}

int main() {
    cout << "Prb07 - Nome Inverso\n";
    nomeInverso();

    return 0;
}
