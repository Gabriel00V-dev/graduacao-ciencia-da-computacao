#include <iostream>
#include <stdlib.h>
#include <map>
using namespace std;
main()
{

    int alemanha_a = 0, dinamarca_a = 0, franca_a = 0, inglaterra_a = 0, portugal_a = 0,
        alemanha_p = 0, dinamarca_p = 0, franca_p = 0, inglaterra_p = 0, portugal_p = 0,
        idade_a = 0, idade_d = 0, idade_i = 0, idade_f = 0, idade_p = 0,
        peso_a = 0, peso_d = 0, peso_i = 0, peso_f = 0, peso_p = 0;

    cout << "\nSELECAO ALEMA\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << "Digite a idade do jogador " << i << "\n";
        cin >> idade_a;
        cout << "Digite o peso do jogador " << i << " em Kg\n";
        cin >> peso_a;
        alemanha_a = alemanha_a + idade_a;
        alemanha_p = alemanha_p + peso_a;
    }

    cout << "\nSELECAO DINAMARQUESA\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << "Digite a idade do jogador " << i << "\n";
        cin >> idade_d;
        cout << "Digite o peso do jogador " << i << " em Kg\n";
        cin >> peso_d;
        dinamarca_a = dinamarca_a + idade_d;
        dinamarca_p = dinamarca_p + peso_d;
    }

    cout << "\nSELECAO FRANCESA\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << "Digite a idade do jogador " << i << "\n";
        cin >> idade_f;
        cout << "Digite o peso do jogador " << i << " em Kg\n";
        cin >> peso_f;
        franca_a = franca_a + idade_f;
        franca_p = franca_p + peso_f;
    }

    cout << "\nSELECAO INGLESA\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << "Digite a idade do jogador " << i << "\n";
        cin >> idade_i;
        cout << "Digite o peso do jogador " << i << " em Kg\n";
        cin >> peso_i;
        inglaterra_a = inglaterra_a + idade_i;
        inglaterra_p = inglaterra_p + peso_i;
    }

    cout << "\nSELECAO PORTUGAL\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << "Digite a idade do jogador " << i << "\n";
        cin >> idade_p;
        cout << "Digite o peso do jogador " << i << " em Kg\n";
        cin >> peso_p;
        portugal_a = portugal_a + idade_p;
        portugal_p = portugal_p + peso_p;
    }

    cout << "\nA altura media de cada selecao\n"
         << "Alemanha " << alemanha_a / 12 << "\n"
         << "Dinamarca " << dinamarca_a / 12 << "\n"
         << "Franca " << franca_a / 12 << "\n"
         << "Inglaterra " << inglaterra_a / 12 << "\n"
         << "Portugal " << portugal_a / 12 << "\n\n";

    cout
        << "O peso medio de cada selecao\n"
        << "Alemanha " << alemanha_p / 12 << "\n"
        << "Dinamarca " << dinamarca_p / 12 << "\n"
        << "Franca " << franca_p / 12 << "\n"
        << "Inglaterra " << inglaterra_p / 12 << "\n"
        << "Portugal " << portugal_p / 12 << "\n";

    cout << "\nA altura media de todos os participantes e " <<
    (alemanha_a + dinamarca_a + franca_a + inglaterra_a + portugal_a)/60 << "\n";

    cout
        << "\nO peso medio de todos os participantes e " <<
        (alemanha_p + dinamarca_p + franca_p + inglaterra_p + portugal_p)/60 << "\n";
}
