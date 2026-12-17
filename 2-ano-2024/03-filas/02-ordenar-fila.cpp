#include <iostream>
#include <queue>

using namespace std;

void ordenarFila(queue<int>& fila) {
    priority_queue<int, vector<int>, greater<int>> filaAux;


    while (!fila.empty()) {
        filaAux.push(fila.front());
        fila.pop();
    }


    while (!filaAux.empty()) {
        fila.push(filaAux.top());
        filaAux.pop();
    }
}

int main() {
    queue<int> fila;


    fila.push(5);
    fila.push(2);
    fila.push(4);
    fila.push(1);
    fila.push(3);


    cout << "Fila F1 antes da ordenação: ";
    queue<int> copia = fila;
    while (!copia.empty()) {
        cout << copia.front() << " ";
        copia.pop();
    }
    cout << endl;


    ordenarFila(fila);

    
    cout << "Fila F1 após a ordenação: ";
    copia = fila;
    while (!copia.empty()) {
        cout << copia.front() << " ";
        copia.pop();
    }
    cout << endl;

    return 0;
}
