#include <iostream>
#include <stack>
#include <string>
using namespace std;

void empilharMeses(stack<string>& meses) {
    string nomeMeses[] = {"Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho",
                          "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"};
    for (int i = 0; i < 12; i++) {
	
        meses.push(nomeMeses[i]);
    }
}

void imprimirMeses(stack<string> meses) {
    cout << "Meses do ano em ordem contraria: ";
    while (!meses.empty()) {
        cout << meses.top() << " ";
        meses.pop();
    }
    cout << endl;
}

int main() {
    cout << "Empilhar e Imprimir os Meses do Ano em Ordem Contraria\n";
    stack<string> meses;
    empilharMeses(meses);
    imprimirMeses(meses);
    return 0;
}
