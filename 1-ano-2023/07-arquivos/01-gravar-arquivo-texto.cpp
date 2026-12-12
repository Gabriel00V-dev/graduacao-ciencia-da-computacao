#include <iostream>
#include <stdlib.h>
#include <fstream>
using namespace std;
int main() {
    ofstream arquivoTexto("dados.txt");

    if (!arquivoTexto.is_open()) {
        cout << "Erro ao criar o arquivo texto.\n";
        return 1;
    }

    for (int i = 1; i <= 100; ++i) {
        arquivoTexto << i << endl;
    }

    arquivoTexto.close();

   cout << "Arquivo texto criado com sucesso.\n";

    return 0;
}
