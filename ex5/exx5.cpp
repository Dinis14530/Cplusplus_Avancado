#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>
#include <conio.h>
#include <ctype.h>
#include <ctime>
using namespace std;




int main () {

    int resposta, x, y, z, a, b, raio;
    double C;
    string nome, sobrenome;


    do {
        cout << "O que pretendes fazer?"<< endl;
        cout << "1- juntar nome e sobrenome" << endl;
        cout << "2- Somar 3 inteiros" << endl;
        cout << "3- informar qual o maior e o menor entre dois numeros" << endl;
        cout << "4- Dar a primeira letra do nome e do sobrenome" << endl;
        cout << "5- Calcular a circunferencia dando apenas o raio" << endl;
        cout << "0- sair" << endl << endl;
        cin >> resposta;
        cout << endl;

        if (resposta == 1) {
            cout << "Qual o teu nome? ";
            cin >> nome;
            cout << "Qual o teu sobrenome? ";
            cin >> sobrenome;

            cout << nome[0] << sobrenome[0] << endl;

        } else if (resposta == 2) {
            cout << "Qual o 1 numero que pretende somar? " << endl;
            cin >> x;
            cout << "Qual o 2 numero que pretende somar? " << endl;
            cin >> y;
            cout << "Qual o 3 numero que pretende somar? " << endl;
            cin >> z ;

            cout << "A soma é igual a: " << x + y + z << endl;

        } else if (resposta == 3) {
            cout << "Diz o num1: " << endl;
            cin >> a;
            cout << "Diz o num2: " << endl;
            cin  >> b;

            if (a > b) {
                cout << "O maior e o num1 " << endl;
            } else if (a < b) {
                cout << "O maior e o num2 " << endl;
            }
        } else if (resposta == 4) {
            cout << "Qual o teu nome? " << endl;
            cin >> nome;
            cout << "Qual o teu sobrenome? " << endl;
            cin >> sobrenome;

            cout << "A primeira letra do nome e " << nome[0] << endl;
            cout << "A primeira letra do sobrenome e " << sobrenome[0] << endl;

        } else if (resposta == 5) {
            cout << "Qual o raio?" << endl;
            cin >> raio;
            C = 2 * 3.14 * raio;
            cout << "A circunferencia e igual a: " << C << endl;
        }
    } while (resposta != 0);




    return 0;

}
