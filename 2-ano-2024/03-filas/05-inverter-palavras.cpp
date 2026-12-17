#include <iostream>
#include <queue>
#include <stack>
#include <string>

using namespace std;

void inverterPalavrasTexto(string texto) {
    queue<char> filaLetras;

    for (char c : texto) {
        if (c != ' ' && c != '.') {
            filaLetras.push(c);
        } else {
            stack<char> pilhaLetras;
            while (!filaLetras.empty()) {
                pilhaLetras.push(filaLetras.front());
                filaLetras.pop();
            }

            while (!pilhaLetras.empty()) {
                cout << pilhaLetras.top();
                pilhaLetras.pop();
            }

            cout << " ";
        }
    }

    cout << "." << endl;
}

int main() {
    string texto = "ESTE EXERCICIO E MUITO FACIL.";

    
    inverterPalavrasTexto(texto);

    return 0;
}
