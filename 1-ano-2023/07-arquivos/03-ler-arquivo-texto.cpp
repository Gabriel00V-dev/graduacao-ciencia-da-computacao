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
    while (std::getline(arquivoTexto, linha)) {
        cout << linha << std::endl;
    }

    arquivoTexto.close();

    return 0;
}
