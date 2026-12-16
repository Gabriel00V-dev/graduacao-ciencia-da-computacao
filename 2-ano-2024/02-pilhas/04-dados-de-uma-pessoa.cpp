#include <iostream>
#include <stack>
using namespace std;

class Pessoa {
private:
    string nome;
    int idade;

public:
    void lerDados() {
        cout << "Digite o nome da pessoa: ";
        cin.ignore(); 
        getline(cin, nome);
        cout << "Digite a idade da pessoa: ";
        cin >> idade;
    }

    void listarDados() {
        cout << "Nome: " << nome << endl;
        cout << "Idade: " << idade << endl;
    }
};

int main() {
    cout << "Prb09 - Ler e Listar Dados de uma Pessoa\n";
    Pessoa pessoa;
    pessoa.lerDados();
    pessoa.listarDados();

    return 0;
}
