#include <iostream>
#include <fstream>
#include <string>
#include <stdlib.h>
using namespace std;

int main() {
    ifstream arquivoTexto("dados.txt");

    if (!arquivoTexto.is_open()) {
        cout << "Erro ao abrir o arquivo texto.\n";
        return 1;
    }

    string linha;
    int numeroLinha = 1;
    while (getline(arquivoTexto, linha)) {
        cout << numeroLinha << ". " << linha << endl;
        numeroLinha++;
    }

    arquivoTexto.close();

    return 0;
}
