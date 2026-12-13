#include <iostream>
#include <stdlib.h>
#include <string.h>
#include <ctime>
using namespace std;

struct paciente {
    char nome[30], cpf[15], historico[30];
    int dia, mes, ano, telefone;
    int diac, mesc;
    float hora;
    int minutos;
};

int i = 0; 
int pacientes = 0;

void menu() {
    cout << "\n- - - MENU - - -";
    cout << "\n 1) Cadastrar Paciente.";
    cout << "\n 2) Agendar consulta (Data e Hora).";
    cout << "\n 3) Registrar Consulta.";
    cout << "\n 4) Lista de Consultas Medicas (Nome, Data e Hora de Agendamento).";
    cout << "\n 5) Lista de Pacientes (Nome, CPF, Historico).";
    cout << "\n 6) Definir numero de agendamentos diarios.";
    cout << "\n 7) Sair.";
}

void cadastro(paciente p[], int t) {
    cout << "Digite o nome do paciente: ";
    cin >> p[i].nome;
    cout << "Digite o CPF do paciente: ";
    cin >> p[i].cpf;
    cout << "Digite a Data de Nascimento: [dia] - [mes] - [ano]: ";
    cin >> p[i].dia >> p[i].mes >> p[i].ano;
    cout << "Digite o Numero de telefone do paciente: ";
    cin >> p[i].telefone;
    i++;
    pacientes++;
}

void agendar(paciente p[], int t) {
    int pacienteIndex;
    cout << "Digite o numero do paciente que deseja agendar uma consulta: "; //comeca no item 0
    cin >> pacienteIndex;

    if (pacienteIndex >= 0 && pacienteIndex < pacientes) {
        cout << "\nPara agendar consulta do paciente " << p[pacienteIndex].nome << " digite a data do agendamento: [dia] - [mes] - [hora]. \n";
        cin >> p[pacienteIndex].diac >> p[pacienteIndex].mesc >> p[pacienteIndex].hora;
        cout << "\nA consulta do paciente " << p[pacienteIndex].nome << " regente do CPF " << p[pacienteIndex].cpf << " Foi agendada para " << p[pacienteIndex].diac << "/" << p[pacienteIndex].mesc << " as " << p[pacienteIndex].hora << " horas.";
    } else {
        cout << "Número de paciente inválido.";
    }
}

void consulta(paciente p[], int t, int *minutos, int *total) {
    int pacienteIndex;
    cout << "Digite o numero do paciente que deseja registrar uma consulta: "; //comeca no item 0
    cin >> pacienteIndex;

    if (pacienteIndex >= 0 && pacienteIndex < pacientes) {
        cout << "Digite o diagnostico do paciente " << p[pacienteIndex].nome << ": ";
        cin >> p[pacienteIndex].historico;
        cout << "Digite o tempo de duracao da consulta: ";
        cin >> *minutos;
        *total = *total + *minutos;
    } else {
        cout << "Número de paciente inválido.";
    }
}

void consultas_medicas(paciente p[], int t) {
    for (int n = 0; n < pacientes; n++) {
        cout << "\n Nome: " << p[n].nome << " CPF: " << p[n].cpf << " Data da consulta: " << p[n].diac << "/" << p[n].mes << " as " << p[n].hora << " horas.";
    }
}

void Listarpacientes(paciente p[], int t){
	 for (int n = 0; n < pacientes; n++) {
        cout << "\n Nome: " << p[n].nome << " CPF: " << p[n].cpf << " Historico: " << p[n].historico;
    }
}

int Adiarios(paciente p[], int t) {
  
    time_t now = time(0);
    struct tm* current_time = localtime(&now);
    int anoAtual = current_time->tm_year + 1900;
    int mesAtual = current_time->tm_mon + 1;
    int diaAtual = current_time->tm_mday;

    int anoSemanaAtras = anoAtual;
    int mesSemanaAtras = mesAtual;
    int diaSemanaAtras = diaAtual - 7;

    if (diaSemanaAtras <= 0) {
        mesSemanaAtras--;
        if (mesSemanaAtras <= 0) {
            anoSemanaAtras--;
            mesSemanaAtras = 12;
        }
        diaSemanaAtras += 30;
    }

    float soma = 0;
    int contador = 0;

    for (int i = 0; i < pacientes; i++) {
        if (p[i].ano > anoSemanaAtras || (p[i].ano == anoSemanaAtras && p[i].mes > mesSemanaAtras) ||
            (p[i].ano == anoSemanaAtras && p[i].mes == mesSemanaAtras && p[i].dia >= diaSemanaAtras)) {
            soma += p[i].minutos;
            contador++;
        }
    }

    if (contador > 0) {
        float mediaTempoConsulta = soma / contador;
        int agendamentosDiariosSugeridos = 8 * 60 / mediaTempoConsulta; 
        return agendamentosDiariosSugeridos;
    } else {
        return 0; 
    }
}

int main() {
    int t = 10;
    paciente p[t];
    int opcao;
    int minutos, total = 0;
    do {
        menu();
        cin >> opcao;
        switch (opcao) {
            case 1: {
                if (pacientes < t) { 
                    cadastro(p, t);
                } else {
                    cout << "Limite de pacientes atingido.";
                }
                break;
            }
            case 2: {
                agendar(p, t);
                break;
            }
            case 3: {
                consulta(p, t, &minutos, &total);
                break;
            }
            case 4: {
                consultas_medicas(p, t);
                break;
            }
            case 5:{
            	Listarpacientes(p, t);
				break;
			}
			case 6: {
    			int agendamentosSugeridos = Adiarios(p, t);
   				 cout << "Numero de agendamentos diarios sugeridos: " << agendamentosSugeridos << endl;
   			 break;
			}
			case 7:
				cout << "Programa Finalizado.";
			break;
			default:
				cout << "Dado incorreto.";
			break;
        }
    } while (opcao != 7);
    return 0;
}
