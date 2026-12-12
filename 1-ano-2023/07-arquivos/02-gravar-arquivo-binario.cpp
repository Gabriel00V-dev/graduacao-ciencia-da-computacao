#include <iostream>
#include <fstream>
#include <stdlib.h>
using namespace std;
int main() {
    ofstream arquivoBinario("dados.bin", ios::binary);

    if (!arquivoBinario.is_open()) {
        cout << "Erro ao criar o arquivo binário.\n";
        return 1;
    }

    for (int i = 1; i <= 100; ++i) {
        arquivoBinario.write(reinterpret_cast<const char*>(&i), sizeof(int));
    }

    arquivoBinario.close();

    cout << "Arquivo binário criado com sucesso.\n";

    return 0;
}
