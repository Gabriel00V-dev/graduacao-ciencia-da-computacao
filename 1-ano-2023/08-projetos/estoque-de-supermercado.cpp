/* 2º Simulado Prático de Linguagem do Programação
Desenvolva um aplicativo em linguagem de programação C para controle de produtos em estoque de um pequeno supermercado. 
O aplicativo deve armazenar o nome do produto, quantidade em estoque, 
tipo de produto (1 - Hortifruti, 2 - Alimentos perecíveis, 3 - Alimentos não perecíveis, 4 - bebidas, 5 - Limpeza e 6 - Outros), 
data de validade, preço de compra e preço de venda, para até 50 produtos. O aplicativo deve ter o seguinte menu:
1)	Cadastrar produtos
2)	Lista de produtos (nome, quantidade, preço de compra e preço de venda)
3)	Lista de produtos por tipo (nome, quantidade, preço de compra e preço de venda)
4)	Preço total de compra e de venda em estoque.
5)	Sair 
*/

#include <iostream>
#include <stdlib.h>
using namespace std;
struct Data{  // definição do tipo de dados estruturado Data.
	int dia, mes, ano;
};
struct Produto{  // Definição do tipo de dados estruturado Produto.
	char nome[20];
	int quantidade, tipo;
	float precoCompra, precoVenda;
	Data validade;
};
main(){
	int t = 3, opcao;
	Produto p[t]; // p é um vetor de t posições do tipo Produto.
	do{   // Estrutura de repetição para retorna sempre ao menu principal depois de acessar um opção. 
		cout << "\n 1) Cadastrar produtos";
		cout << "\n 2) Lista de produtos";
		cout << "\n 3) Lista de produtos por tipo";
		cout << "\n 4) Preco total de compra e de venda em estoque";
		cout << "\n 5) Sair \n";
		cin >> opcao;
		switch (opcao){ // O switch é uma estrutura de seleção para facilitar o acesso aos itens do menu.
			case 1: // Cadastro de produtos em lote.
				for (int i = 0; i < t;i++){
					cout << "\n Digite o nome do produto: ";
					cin >> p[i].nome;
					cout << "\n Digite a quantidade em estoque: ";
					cin >> p[i].quantidade;
					cout << "\n Digite o tipo: ";
					cout << "\n 1 - Hortifruti, 2 - Alimentos perecíveis, 3 - Alimentos não perecíveis, 4 - bebidas, 5 - Limpeza e 6 - Outros";
					cin >> p[i].tipo;
					cout << "\n Digite o preco de compra: ";
					cin >> p[i].precoCompra;
					cout << "\n Digite o preco de venda: ";
					cin >> p[i].precoVenda;
					cout << "\n Digite a data de validade (dia): ";
					cin >> p[i].validade.dia;
					cout << "\n Digite a data de validade (mes): ";
					cin >> p[i].validade.mes;
					cout << "\n Digite a data de validade (ano): ";
					cin >> p[i].validade.ano;
				}
			break;
			case 2: // Lista simples de todos os produtos cadastrados.
				cout << "\n	Produto	Quantidade	Preco Compra	Preco Venda";
				for (int i = 0; i < t;i++)
					cout << "\n	" << p[i].nome << "		" << p[i].quantidade << "		" << p[i].precoCompra << "	" << p[i].precoVenda;
			break;
			case 3: // Lista de produtos com o filto por tipo de produto.
				int tipo;
				cout << "\n	Digite o tipo";
				cin >> tipo;
				cout << "\n	Produto	Quantidade	Preco Compra	Preco Venda";
				for (int i = 0; i < t;i++)
					if (tipo == p[i].tipo)
						cout << "\n	" << p[i].nome << "		" << p[i].quantidade << "		" << p[i].precoCompra << "	" << p[i].precoVenda;
			break;
			case 4:{ // Calcula os valores totais de compra e venda dos produtos.
				
				float custo = 0, venda = 0;
				for (int i = 0; i < t;i++){
					custo = custo + (p[i].quantidade * p[i].precoCompra); // acumula os valores de compra na variável custo.
					venda = venda + (p[i].quantidade * p[i].precoVenda); // acumula os valores de venda na variável venda.
				}
				cout << "\n	O valor total em estoque (custo): " << custo;
				cout << "\n	O valor total em estoque (venda): " << venda;
				break;
			}
			case 5:
				cout << "\n Sair!!";
			break;
			default:
				cout << "\n Opcao invalida!!";
			break;	
		}
	}while (opcao != 5); // Condição para sair do programa.
}
