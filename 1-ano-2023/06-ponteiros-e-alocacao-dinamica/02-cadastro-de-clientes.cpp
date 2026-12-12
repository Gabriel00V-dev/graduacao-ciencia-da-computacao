/* Ex.1 Faça um aplicativo em linguagem C para cadastrar informações de clientes nome, cpf endereço e telefone O usuário deve informar
quantos clientes ele irá cadastrar Utilize alocação dinâmica para definir o numero de clientes*/


#include <iostream>
#include <cstdlib>  
using namespace std;

struct Cliente {
    char cpf[11], nome[20], endereco[20], fone[15];
};

int main() {
    int numClientes;

    cout << "Informe quantos clientes deseja cadastrar: ";
    cin >> numClientes;

    Cliente *clientes = (Cliente*)malloc(numClientes * sizeof(Cliente));

    if (clientes == NULL) {
        cout << "Erro: Memória insuficiente." << endl;
        exit(1);
    }

    for (int i = 0; i < numClientes; i++) {
        cout << "[" << i + 1 << "] Insira o nome do cliente: ";
        cin >> clientes[i].nome;
    }

    for (int i = 0; i < numClientes; i++) {
        cout << "\n[" << i + 1 << "] Nome do cliente: " << clientes[i].nome;
    }

    free(clientes);

    return 0;
}
