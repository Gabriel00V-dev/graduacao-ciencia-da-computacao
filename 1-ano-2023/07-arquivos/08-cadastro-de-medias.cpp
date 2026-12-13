#include <iostream>
#include <fstream>

using namespace std;

struct Cadastro {
  int RA;
  char Nome[30];
  float Midia;
};

void lerCad(struct Cadastro *cad) {
  cout << "Digite o RA: ";
  cin >> cad->RA;
  cout << "Digite o nome: ";
  cin.ignore();
  cin.getline(cad->Nome, 30);
  cout << "Digite a media: ";
  cin >> cad->Midia;
}

void gravarCad(struct Cadastro *cad) {
  ofstream arquivo("Prb19.txt", ios::app | ios::binary);
  if (!arquivo.is_open()) {
    cout << "Erro ao abrir o arquivo.\n";
    exit(1);
  }
  arquivo.write(reinterpret_cast<char*>(cad), sizeof(struct Cadastro));
  arquivo.close();
}

int main() {
  struct Cadastro cad;
  int opcao;
  do {
    cout << "\n\tMENU\n";
    cout << "\t1 - Ler cadastro\n";
    cout << "\t2 - Gravar cadastro\n";
    cout << "\t3 - Sair\n";
    cin >> opcao;
    switch (opcao) {
      case 1:
        lerCad(&cad);
        break;
      case 2:
        gravarCad(&cad);
        break;
      case 3:
        break;
      default:
        cout << "Opcao invalida.\n";
    }
  } while (opcao != 3);
  return 0;
}
