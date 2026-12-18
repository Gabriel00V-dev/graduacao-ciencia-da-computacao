#include <iostream>
#include <stdlib.h>

using namespace std;
int main() {

    int L1[] = {1, 2, 3, 4, 5};
    int tamanhoL1 = sizeof(L1) / sizeof(L1[0]);

    int* L2 = (int*)malloc(tamanhoL1 * sizeof(int));

    for (int i = 0; i < tamanhoL1; ++i) {
        L2[i] = L1[i];
    }

    int novoElemento = 10;
    int posicao = 2;  
    for (int i = tamanhoL1 - 1; i > posicao; --i) {
        L2[i] = L2[i - 1];
    }
    L2[posicao] = novoElemento;

    cout << "Lista L2 apos a transferencia e insercao: ";
    for (int i = 0; i < tamanhoL1; ++i) {
        cout << L2[i] << " ";
    }
    std::cout << std::endl;

    free(L2);

    return 0;
}
