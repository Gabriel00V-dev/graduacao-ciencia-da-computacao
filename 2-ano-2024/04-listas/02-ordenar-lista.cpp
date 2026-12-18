#include <iostream>
#include <vector>
#include <algorithm> // para std::sort

void ordenarLista(const std::vector<int>& L1, std::vector<int>& L2) {
    // Copiar L1 para L2 e então ordenar L2
    L2 = L1;
    std::sort(L2.begin(), L2.end());
}

int main() {
    std::vector<int> lista1 = {5, 2, 8, 1, 9};
    std::vector<int> lista2;

    ordenarLista(lista1, lista2);

    std::cout << "Lista ordenada: ";
    for (int num : lista2) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}
