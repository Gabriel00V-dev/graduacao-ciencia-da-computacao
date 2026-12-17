#include <iostream>
#include <stack>
#include <queue>

using namespace std;

void inverterFila(queue<int>& F1, stack<int>& F2) {
    while (!F1.empty()) {
        F2.push(F1.front());
        F1.pop();
    }
}

int main() {
    queue<int> F1;
    stack<int> F2;

    F1.push(1);
    F1.push(2);
    F1.push(3);
    F1.push(4);
    F1.push(5);

    inverterFila(F1, F2);

    cout << "Elementos da pilha F2 (ordem invertida): ";
    while (!F2.empty()) {
        cout << F2.top() << " ";
        F2.pop();
    }
    cout << endl;

    return 0;
}
