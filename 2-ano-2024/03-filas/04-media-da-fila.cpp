#include <iostream>
#include <queue>

using namespace std;

void calcularMediaFila(queue<int>& F) {
    int soma = 0;
    int totalElementos = F.size();

    while (!F.empty()) {
        soma += F.front();
        F.pop();
    }

    double media = totalElementos > 0 ? static_cast<double>(soma) / totalElementos : 0;

    cout << "Soma dos elementos: " << soma << endl;
    cout << "Media dos elementos: " << media << endl;
}

int main() {
    queue<int> F;

    F.push(10);
    F.push(20);
    F.push(30);
    F.push(40);
    F.push(50);

 
    calcularMediaFila(F);

    return 0;
}
