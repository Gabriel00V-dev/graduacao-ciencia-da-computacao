#include <iostream>
#include <stdlib.h>
#define maxLote 10
#define maxVenda 3
using namespace std;
int iLote = 1;

struct lote{
	string evento;
	float valor;
	int totalIngressos, disponiveis;
};
struct venda{
	char nome[50];
	int nIngressos;
	int lote;
};
void menu(){
	cout << "\n-----Menu------";
	cout << "\n1) Cadastro de lote"; 
	cout << "\n2)Venda de Ingresssos"; 
	cout << "\n3) Lista de ingressos vendidos"; 
	cout << "\n4)Resultado das vendas"; 
	cout << "\n5)Sair\n"; 
}
void cadastroLote(lote l[]){
	cout << "Digite o nome do evento: ";
	cin >> l[iLote].evento;
	cout << "Digite o total de ingressos: ";
	cin >> l[iLote].totalIngressos;
	cout << "Digite o valor do ingresso: ";
	cin >> l[iLote].valor;
	l[iLote].disponiveis = l[iLote].totalIngressos;
	iLote++;
}
void vendaIngressos(lote l[],venda v[]){
	int lote;
	cout << "Digite o codigo do lote: ";
	cin >> lote;
	cout << "\nLote para o evento: " << l[lote].evento;
	for (int i = 0; i < maxVenda; i++){
		cout << "\nDigite o nome do comprador:";
		cin >> v[i].nome;
		cout << "Digite o numero de ingressos: ";
		cin >> v[i].nIngressos;
		l[lote].disponiveis = l[lote].disponiveis - v[i].nIngressos;
		v[i].lote = lote;
	}
}
void listaIngressos(lote l[],venda v[]){
	int lote;
	cout << "n\Digite o codigo do lote:";
	cin >> lote;
	cout << "Evento: " << l[lote].evento << " Disponível:  " << l[lote].disponiveis;
	for (int i =0; i < maxVenda; i++){
		if (v[i].lote == lote){
			cout << "\n" << v[i].nome << "	" << v[i].nIngressos;
		}
	}
}
void resultadoIngressos(lote l[],venda v[]){
	int lote;
	cout << "n\Digite o codigo do lote:";
	cin >> lote;
	int vendidos = l[lote].totalIngressos - l[lote].disponiveis;
	cout << "\nEvento: " << l[lote].evento << " Disponível:  " << l[lote].disponiveis;
	cout<< "\nNumero de ingressos vendidos: " << vendidos;
	cout<< "\nValor total: " << vendidos * l[lote].valor;
	cout<< "\nPercentual: " << (vendidos * 100)/l[lote].totalIngressos;
	
}
int main(){
	lote l[maxLote];
	venda v[maxVenda];
	int opcao;
	do{
		menu();
		cin >> opcao;
		switch (opcao){
			case 1:{
				cadastroLote(l);
				break;
			}
			case 2:{
				vendaIngressos(l,v);
				break;
			}
			case 3:{
				listaIngressos(l,v);
				break;
			}
			case 4:{
				resultadoIngressos(l,v);
				break;
			}
				
		}
	}while (opcao != 5);
}
