#include <iostream>
#include <queue>

using namespace std;

void transferirFilas(queue<int>& F1, queue<int>& F2) {
	
    while (!F1.empty()) {
        F2.push(F1.front());
        F1.pop();
    }
}

int main() {
    queue<int> F1, F2;

    F1.push(1);
    F1.push(2);
    F1.push(3);
    F1.push(4);
    F1.push(5);

    transferirFilas(F1, F2);

    cout << "Elementos de F2: ";
    while (!F2.empty()) {
        cout << F2.front() << " ";
        F2.pop();
    }
    cout << endl;

    return 0;
}
