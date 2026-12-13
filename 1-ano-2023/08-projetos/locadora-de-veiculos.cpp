/*
Em uma locadora de carros tem-se a necessidade de um controle de 
caixa simplificado que auxilie o balconista em sua atividade e gere 
um relatório diário de movimentação de carros alocados. No início 
do período, o valor total do caixa deve ser conhecido. Para cada 
cliente que aloca um carro, deve-se registrar a placa do carro e seu 
modelo, número de dias da alocação, além do valor pago pelo 
aluguel (não é permitido pagar na devolução). No final do dia, deve 
ser gerado um relatório com o total de dinheiro recebido e o quanto 
deve haver no caixa. Uma lista dos 10 carros mais alugados também deve ser impressa, 
juntamente com o valor recebido. Assuma que a movimentação diária não é superior a 300 
locações. 

fiz um menu onde pegará o nome do comprador, o modelo do carro, a placa, o preco do aluguel, a quantidade de dias que o veiculo vai ser alugado
ele comeca com um menu onde a primeira opcao resgritrara o nome do cliente, a segunda opcao registrara o carro, com seu modelo, placa, valor do alugel e por quantos dias ele ficara alugado.
a terceira opcao mostrara duas matrizes mostrando os 10 modelos de carros e quantas vezes cada um dos modelos foram alugados, tambem mostrara o rendimento total do dia, somando o valor do aluguel com o valor diario.
as limitacoes sao os 10 modelos, nao possuindo a marca definitiva do carro, somente o modelo.
tive dificuldades com trabalhar com os vetores e um pouco de dificuldade de logica, mas apos o encerramento do programa sinto que aprendi um pouco mais de logica e vetores.

*/
#include <Bits/stdc++.h>
#include <limits.h>

using namespace std;
struct Locadora{
	char placa[10];
	int dias;
	float preco;
	float total;
	char nome[15];
};
main(){
	int t = 0;
	float caixa;
	Locadora e[100];
	int opcao;
	float rendimento = 300;
	int modelo[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
	char modelonome[10][30] = {"Toyota", "Ford", "BMW", "Honda", "Volkswagen", "Mercedes", "Chevrolet", "Audi", "Nissan", "Subaru"};
	int valor;
	int maior = 0;
	int maiornome;
	char marca[5][15] =  {"Toyota", "Ford", "BMW", "Honda", "Volkswagen"};
	cout << "Digite o valor inicial do caixa:  ";
	cin >> caixa;
	do{
		cout << "\n- - - MENU - - -";
		cout << "\n 1)Registrar Cliente.";
		cout << "\n 2)Registrar carro.";
		cout << "\n 3)Relatorio da Locadora";
		cout << "\n 4)Sair.\n//: ";
		cin >> opcao;
		switch (opcao){
			case 1:
				cout << "Digite o nome do cliente ["<< t+1 <<"]: ";
				cin >> e[t].nome;
				break;
			case 2:				
				cout << "Digite a placa do modelo do carro do cliente "<< e[t].nome << ": ";
				cin >> e[t].placa;
				cout << e[t].nome << ", digite o numero do carro que deseja alugar [1]Toyota, [2]Ford, [3]BMW, [4]Honda, [5]Volkswagen, [6]Mercedes, [7]Chevrolet [8]Audi, [9]Nissan, [10]Subaru: ";
				cin >> valor;
				modelo[valor-1]++;
				cout << "Qual o preco do carro que " << e[t].nome << " deseja alugar?: ";
				cin >> e[t].preco;
				cout << "Por quantos dias o carro sera alugado por " << e[t].nome << " ?";
				cin >> e[t].dias;
				e[t].total = e[t].preco * e[t].dias;
				rendimento = rendimento + e[t].total;
				t++; 
				break;
			case 3:
				cout << "\nO total ganho do dia foi igual a: " << rendimento + caixa;
				cout << "\nOs modelos mais alugados foram : ";
				for(int i = 0; i < 10; i++){	
				cout << "\n" << modelonome[i] << "		vezes alugado: " << modelo[i];
			}
			break;
		}
	}while(opcao != 4);
}
