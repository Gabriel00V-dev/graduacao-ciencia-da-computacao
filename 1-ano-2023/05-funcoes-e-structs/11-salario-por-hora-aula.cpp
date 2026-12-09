#include <iostream>
#include <Bits/stdc++.h>
int t = 10;
using namespace std;
	struct professor{
		int codigo;
		char sexo;
		float hora;
	};
	void menu(){
		cout << "\n1. Pofessores";
		cout << "\n2. Salario dos Professores";
		cout << "\n3. Situacao";
		cout << "\n4. Sair\n";
	}
	int cada(professor c[], int& nvp){
		if(nvp > t){
			cout << "Limite atingido!";
			return 0;
		}
		
		cout << "Digite o codigo do professor " << nvp + 1 << " : ";
		cin >> c[nvp].codigo;
		cout << "Digite o sexo do professor " << nvp + 1 << "(h/m): ";
		cin >> c[nvp].sexo;
		cout << "Digite a qantidade de hora/aulas do professor " << nvp + 1 << " : ";
		cin >> c[nvp].hora;
		nvp++;
	}
	float salario(professor c){
			float s = c.hora * 25.50;
			if(c. sexo == 'h'){
				if(c.hora <= 70){
					s = s - (s * 0.10);
				} else if(c.hora > 70){
					s = s - (s * 0.08);
				}			
			}else if(c.sexo == 'm'){
				if(c.hora <= 70){
					s = s - (s * 0.07);
				} else if(c.hora > 70){
					s = s - (s * 0.05);
				}				
			}
			return s;
		}
		void verificar(float salario){
			if(salario > 1000){
				cout << "Bem Remunerado";
			} else {
				cout << "Mal Remunerado";
			}
		 }

	
int main()
{
	professor c[t];
	int op, nvprofessor = 0;
	do{
		menu();
		cin >> op;
		switch(op){
			case 1:
				cada(c, nvprofessor);
				
			break;
			case 2:{	
			 	cout << "O salrio do professores: \n";			
				for(int i = 0; i < nvprofessor;i++){
					float salariop = salario(c[i]);
					cout << c[i].codigo << "\t" << salariop << "\n";
				}
			}
			break;
			case 3:
				cout << "Situacao dos prefessores:\n";
				for(int i = 0; i < nvprofessor;i++){
					float salariop = salario(c[i]);
					cout << "\n" << c[i].codigo << "\n" ;
					 verificar(salariop) ;
				}
			break;
			case 4:
				cout << "Saindo...";
			break;
			default:
				cout << "Opcao invalida!";
			break;
		}
	}while(op != 4);
}
