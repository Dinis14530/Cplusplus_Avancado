#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>

using namespace std;


int main(){
    string numero;
    string nome, resposta;
    double num1, num2, num3, num4, fatorial, y;


    cout << "Qual o seu numero?" << endl;
    cin >> numero;
    cout << "Qual o seu nome?" << endl;
    cin >> nome;

    do {

        cout << "Bem Vindo " << nome << numero << endl;
        cout << "O que pretende executar ?" << endl;
        cout << "1 - Verificar qual o maior número entre 4 números inteiros fornecidos" << endl;
        cout << "2 - Verificar qual a média de 4 números fornecidos" << endl;
        cout << "3 - Calcular o Fatorial de um Número fornecido (Ex: 5! = 5 x 4 x 3 x 2 x 1 = 120)" << endl;
        cout << "4 - Ordenar 10 Números inteiros fornecidos" << endl;
        cout << "0 - Sair do Programa" << endl;
        cin >> resposta;

        if (resposta == "1") {
            cout << "Qual o num1?" << endl;
            cin >> num1;
            cout << "Qual o num2?" << endl;
            cin >> num2;
            cout << "Qual o num3?" << endl;
            cin >> num3;
            cout << "Qual o num4?" << endl;
            cin >> num4;

            if (num1 > num2 && num1 > num3 && num1 > num4){
                cout << "num1 é o maior" << endl;

            }else if (num2 > num1 && num2 > num3 && num1 > num4){
                cout << "num2 e o maior" << endl;

            }else if (num3 > num1 && num3 > num2 && num3 > num4) {
                cout << "num3 e o maior" << endl;

            }else if (num4 > num1 && num4 > num2 && num4 > num3) {
                cout << "num4 e o maior" << endl;
            }

        } else if (resposta == "2") {
            cout << "Qual o num1?" << endl;
            cin >> num1;
            cout << "Qual o num2?" << endl;
            cin >> num2;
            cout << "Qual o num3?" << endl;
            cin >> num3;
            cout << "Qual o num4?" << endl;
            cin >> num4;

            cout << "A media e igual a: " << (num1 + num2 + num3 + num4) / 4 << endl;

        } else if (resposta == "3") {
            cout << "Qual o fatorial que queres saber? " << endl;
            cin >> fatorial;

            do {
                y = fatorial * (fatorial--);
                cout << y << endl;
            } while (fatorial != 0);

        } else if (resposta == "4") {

        }

    } while (resposta != "0");



    return 0;
}



