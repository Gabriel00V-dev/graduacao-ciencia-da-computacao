/*
 O problema consiste em uma votacao para eleger o aluno mais votado entre uma sala de alunos(que tem seu tamanho definido pelo usuario).
 O codigo resolve o primeiro e o segundo colocado e caso haja um empate, ele faz uma votacao com um voto que desempata os dois colocados e resolve quem é o primeiro e quem é o segundo.
 O codigo tem uma limitaçao. Ela aparece quando tem um empate do segundo com o terceiro colocado, em pratica ela nao inicia um desempate entre os dois.
 O codigo em si possui varias dificuldades para mim, entre elas o uso de vetores que por si só, é bastante dificil mas pesquisando bastante em sites de como usar em determinados casos especificos e vendo video aulas no youtube, me ajudaram a resolver o problema
 O codigo me ajudou a entender um pouquinho sobre vetores, apesar de eu ter conseguido resolver, eu ainda vejo algumas dificuldades no entendimento sobre os mesmos.
*/
#include <iostream>
#include <stdlib.h>
using namespace std;
main(){
    int nalunos, votos;
    cout << "Digite a quantidade de pessoas na sala de aula: ";
    cin >> nalunos;
    int contavotos[nalunos + 1];
    for(int i = 0; i <= nalunos; i++){
        contavotos[i] = 0;
    }
    for(int i = 1; i <= nalunos; i++){
        cout << "Digite os votos do aluno " << i << ": ";
        cin >> votos;
        contavotos[votos]++;
    }
    int maisvotado = 1, segundomaisvotado = 1;
    for(int i = 1; i <= nalunos; i++){
        if(contavotos[i] > contavotos[maisvotado]){
            segundomaisvotado = maisvotado;
            maisvotado = i;
        } else if(contavotos[i] > contavotos[segundomaisvotado]){
            segundomaisvotado = i;
        }
    }
    if(contavotos[maisvotado] == contavotos[segundomaisvotado]){
        cout << "Houve um empate entre o primeiro e o segundo colocados!" << endl;
        cout << "Sera necessaria uma votacao de desempate." << endl;
        int novovoto;
        cout << "Digite o numero do aluno que voce deseja votar na votacao de desempate: ";
        cin >> novovoto;
        while(novovoto < 1 || novovoto > nalunos){
            cout << "Numero invalido! Digite novamente: ";
            cin >> novovoto;
        }
        contavotos[novovoto]++;
        if(contavotos[novovoto] > contavotos[maisvotado]){
            segundomaisvotado = maisvotado;
            maisvotado = novovoto;
        } else if(contavotos[novovoto] > contavotos[segundomaisvotado]){
            segundomaisvotado = novovoto;
        }
    }

    cout << "O aluno mais votado foi o " << maisvotado << ", com " << contavotos[maisvotado] << " votos." << endl;
    cout << "O segundo mais votado foi o " << segundomaisvotado << ", com " << contavotos[segundomaisvotado] << " votos." << endl;
}
