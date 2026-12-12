/* Ex.2 Faça um aplicativo em linguagem C para calcular a média dos alunos em uma disciplina, deve ser informado a nota 1 e nota 2 Utilize
alocação dinâmica para definir o numero de alunos. */

#include <iostream>
#include <cstdlib>  
#include <iomanip>  
using namespace std;

int main() {
    int numAlunos;
    float *notas, soma = 0.0;

    cout << "Informe o número de alunos: ";
    cin >> numAlunos;

    notas = (float *)malloc(numAlunos * sizeof(float));

    if (notas == NULL) {
        cout << "Erro: Memória insuficiente." << endl;
        exit(1);
    }

    for (int i = 0; i < numAlunos; i++) {
        cout << "Informe a nota do aluno " << i + 1 << ": ";
        cin >> notas[i];
        soma += notas[i];
    }

    float media = soma / numAlunos;
    cout << "A média das notas é: " << fixed << setprecision(2) << media << endl;

    free(notas);

    return 0;
}
