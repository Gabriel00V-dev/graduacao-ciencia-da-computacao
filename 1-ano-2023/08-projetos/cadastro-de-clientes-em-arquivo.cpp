`8#include <iostream>
#include <stdlib.h>
using namespace std;


struct cliente
{
	char nome[50], cpf[12], rg[10], fone[10], email[20];
};

void menu()
{
	cout << "\n Digite uma opcao:";
	cout << "\n 1) Cadastar cliente";
	cout << "\n 2) Lista de clientes";
	cout << "\n 3) Salvar";
	cout << "\n 4) Carregar";
	cout << "\n 5) Sair ";
}

int cadastrar(cliente* c, int n) 
{
	cout << "\nDigite o nome do cliente:";
	cin >> c[n].nome;
	cout << "Digite o cpf do cliente:";
	cin >> c[n].cpf;
	cout << "Digite o rg do cliente:";
	cin >> c[n].rg;
	cout << "Digite o fone do cliente:";
	cin >> c[n].fone;
	cout << "Digite o email do cliente:";
	cin >> c[n].email;
	n++;
	return n;
}


void listaClientes(cliente* c, int n) 
{
	for (int i = 1; i < n; i++)
		cout << "\n" << i << "	" << c[i].nome << "	" << c[i].email << "	" << c[i].fone;
}


void salvar(cliente* c, int n) 
{
	FILE* f;
	f = fopen("dados.txt", "w"); 
	if (f ==  NULL)
		cout << "Memoria insuficiente.";
	else {
		for (int i = 1; i < n; i++)		  
		{
			fprintf(f, "%s ", c[i].nome);
			fprintf(f, "%s ", c[i].cpf);
			fprintf(f, "%s ", c[i].rg);
			fprintf(f, "%s ", c[i].fone);
			fprintf(f, "%s ", c[i].email);
			fprintf(f, "\n");
		}
		fclose(f);
		cout << "\nArquivo Salvo com Sucesso!! ";
	}	
}

int carregar(cliente* c) 
{
    int n = 0;
	FILE* f;
	f = fopen("dados.txt", "r"); 

	if (f != NULL){
			char aux[50];
			while (fgets(aux, 200, f) != NULL) 
				n++;
			fclose(f); 
			f = fopen("dados.txt", "r"); 
			for (int i = 1; i <= n; i++) 
			{
				fscanf(f, "%s", &c[i].nome);
				fscanf(f, "%s", &c[i].cpf);
				fscanf(f, "%s", &c[i].rg);
				fscanf(f, "%s", &c[i].fone);
				fscanf(f, "%s", &c[i].email);
			}
			fclose(f);
		}
	else cout << "\n Arquivo nao encontrado!";	
	return n + 1;
}

int main()
{
	int tMax, n = 1, opcao;
	cout << "Qual a quantidade maxima de clientes:";
	cin >> tMax;

	cliente* c = (cliente*) malloc(tMax* sizeof(cliente));

	if (c == NULL)
	{
		cout << "Memoria insuficiente!!";
		exit(1);
	}
	do
	{
		menu();
		cin >> opcao;
		switch (opcao)
		{
		case 1:
		{
			n = cadastrar(c, n);
			break;
		}
		case 2:
		{
			listaClientes(c, n);
			break;
		}
		case 3:
		{
			salvar(c, n);
			break;
		}
		case 4:
		{
			n = carregar(c);
			break;
		}
		case 5:
		{
			cout << "Sair!! ";
			break;
		}
		default:
		{
			cout << "Opcao invalida!!!";
			break;
		}
		}
	} while (opcao != 5);
}
