#include <iostream>
#include <fstream>
#include <stdlib.h>
using namespace std;
int main() {
    ifstream arquivoBinario("dados2.bin", ios::binary);

    if (!arquivoBinario.is_open()) {
        cout << "Erro ao abrir o arquivo binário.\n";
        return 1;
    }

    int numero;
    while (arquivoBinario.read(reinterpret_cast<char*>(&numero), sizeof(int))) {
        cout << numero << endl;
    }

    arquivoBinario.close();

    return 0;
}
