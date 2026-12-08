#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char nomeCompleto[100];
    char abreviatura[100] = "";

    cout << "Digite o nome completo: ";
    gets(nomeCompleto);

    bool proximoDeveSerAbreviado = true;

    for (int i = 0; i < strlen(nomeCompleto); i++) {
        if (proximoDeveSerAbreviado && isalpha(nomeCompleto[i])) {
            strncat(abreviatura, &nomeCompleto[i], 1);
            strcat(abreviatura, ".");
            proximoDeveSerAbreviado = false;
        }

        if (isspace(nomeCompleto[i])) {
            proximoDeveSerAbreviado = true;
        }
    }

    cout << "Abreviatura: " << abreviatura << endl;

    return 0;
}
