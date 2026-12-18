#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(string str) {
    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        while (left < right && !isalpha(str[left])) left++;
        while (left < right && !isalpha(str[right])) right--;

        if (tolower(str[left]) != tolower(str[right])) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    string input;

    cout << "Digite uma palavra ou frase: ";
    getline(cin, input);

    if (isPalindrome(input)) {
        cout << "E um palindromo." << endl;
    } else {
        cout << "Nao e um palindromo." << endl;
    }

    return 0;
}
