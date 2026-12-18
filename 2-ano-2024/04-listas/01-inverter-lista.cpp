#include <iostream>
#include <vector>

void inverterLista(const std::vector<int>& L1, std::vector<int>& L2) {
    // Inverter a ordem dos elementos de L1 e armazenar em L2
    for (int i = L1.size() - 1; i >= 0; --i) {
        L2.push_back(L1[i]);
    }
}

int main() {
    std::vector<int> lista1 = {5, 2, 8, 1, 9};
    std::vector<int> lista2;

    inverterLista(lista1, lista2);

    std::cout << "Lista invertida: ";
    for (int num : lista2) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}
