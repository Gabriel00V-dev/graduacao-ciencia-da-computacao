#include <iostream>
#include <cstdlib>

using namespace std;

struct Pessoa {
    int idade;
    float altura;
};

void calcularMaiorIdadeAltura(Pessoa pessoas[], int tamanho, int& maiorIdade, float& maiorAltura) {
    maiorIdade = pessoas[0].idade;
    maiorAltura = pessoas[0].altura;

    for (int i = 1; i < tamanho; ++i) {
        if (pessoas[i].idade > maiorIdade) {
            maiorIdade = pessoas[i].idade;
        }

        if (pessoas[i].altura > maiorAltura) {
            maiorAltura = pessoas[i].altura;
        }
    }
}

int main() {
    const int numPessoas = 10;
    Pessoa pessoas[numPessoas];

    for (int i = 0; i < numPessoas; ++i) {
        cout << "Digite a idade da pessoa " << i + 1 << ": ";
        cin >> pessoas[i].idade;

        cout << "Digite a altura da pessoa " << i + 1 << ": ";
        cin >> pessoas[i].altura;
    }

    int maiorIdade;
    float maiorAltura;
    calcularMaiorIdadeAltura(pessoas, numPessoas, maiorIdade, maiorAltura);

    cout << "Maior idade: " << maiorIdade << endl;
    cout << "Maior altura: " << maiorAltura << endl;

    system("pause");

    return 0;
}
